#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ECollisionChannel -FallbackName=ECollisionChannel
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=PhysicalAnimationData -FallbackName=PhysicalAnimationData
#include "ERiderFallTypeEnum.h"
#include "FallConfiguration.h"
#include "IgnitionPhysicalAnimationComponent.h"
#include "RagdollSimulationChangedDelegateDelegate.h"
#include "IgnitionRagdollComponent.generated.h"

class UIgnitionVisibilityComponent;
class USkeletalMeshComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionRagdollComponent : public UIgnitionPhysicalAnimationComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRagdollSimulationChangedDelegate SimulationChangedEvent;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsSimulating;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RagdollRootName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSimulateRoot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDetachRoot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableHitNotification;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BlendWeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> RagdollBodies;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPhysicalAnimationData Settings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TEnumAsByte<ECollisionChannel>> CollisionChannels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector StartFallAdditionalVelocity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ERiderFallTypeEnum, FFallConfiguration> StartFallConfigurations;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Mesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionVisibilityComponent* Visibility;
    
public:
    UIgnitionRagdollComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetAnimationBlendFactor(float Factor);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnVisibilityChanged(UIgnitionVisibilityComponent* Sender, bool InVisibility);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSimulating() const;
    
    UFUNCTION(BlueprintCallable)
    void EnableSimulation(const FVector& InInitialVelocity, const FVector& InInitialAngularVelocity, ERiderFallTypeEnum FallType);
    
    UFUNCTION(BlueprintCallable)
    void DisableSimulation();
    
    UFUNCTION(BlueprintCallable)
    void ApplyImpulse(FVector InImpulse, bool InVelocityChange, bool InLocalSpace);
    
    UFUNCTION(BlueprintCallable)
    void ApplyAngularImpulse(FVector InImpulse, bool InVelocityChange, bool InLocalSpace);
    
};

