#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorComponent -FallbackName=IgnitionActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationElement -FallbackName=IgnitionCustomizationElement
#include "EShadowCastBehavior.h"
#include "IgnitionVisibilitySubset.h"
#include "IgnitionVisibilityTagSet.h"
#include "LODComponent.h"
#include "VisibilityChangedDelegateDelegate.h"
#include "IgnitionVisibilityComponent.generated.h"

class UCameraComponent;
class UIgnitionVisibilityComponent;
class UPrimitiveComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionVisibilityComponent : public UIgnitionActorComponent, public IIgnitionCustomizationElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVisibilityChangedDelegate VisibilityChangedEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsComponentEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DefaultSubsetComponentTag;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceLOD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ForcedLOD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> SubsetNames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FIgnitionVisibilityTagSet> SubsetTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CurrentSubsetName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EShadowCastBehavior ShadowCastBehavior;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ImpostorShadowMeshTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSetRootAsImpostorsMasterPose;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FIgnitionVisibilitySubset> Subsets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionVisibilityComponent* Parent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionVisibilityComponent*> Children;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UPrimitiveComponent*> ShadowImpostorMeshComponents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLODComponent LODMasterComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FLODComponent> LODSlaveComponents;
    
public:
    UIgnitionVisibilityComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetVisibility(bool bVisible);
    
    UFUNCTION(BlueprintCallable)
    void SetShadowCastBehaviour(EShadowCastBehavior InShadowCastBehaviour);
    
    UFUNCTION(BlueprintCallable)
    void SetDefaultActiveSubset();
    
    UFUNCTION(BlueprintCallable)
    void SetActiveSubsetFromTags(const TArray<FName>& InTags);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveSubsetFromCamera(UCameraComponent* InCamera);
    
    UFUNCTION(BlueprintCallable)
    void Initialize();
    
    UFUNCTION(BlueprintCallable)
    bool GetVisibility();
    
    UFUNCTION(BlueprintCallable)
    void DetachFromParent();
    
    UFUNCTION(BlueprintCallable)
    void AttachToParent(UIgnitionVisibilityComponent* InParent);
    

    // Fix for true pure virtual functions not being implemented
};

