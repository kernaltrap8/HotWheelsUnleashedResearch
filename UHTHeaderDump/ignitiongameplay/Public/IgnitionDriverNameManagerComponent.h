#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "Templates/SubclassOf.h"
#include "IgnitionDriverNameManagerComponent.generated.h"

class AIgnitionVehiclePawn;
class UIgnitionDriverNameInfo;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionDriverNameManagerComponent : public UActorComponent, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDriverNameInfo> DriverNameInfoClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NumberOfNamesVisible;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MetersFromCamera;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ShouldPlayerBeVisible;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Enabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionDriverNameInfo*> DriverNameInfos;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<AIgnitionVehiclePawn> OwnerVehicle;
    
    UIgnitionDriverNameManagerComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsDriverNamesOptionEnabled();
    
    UFUNCTION(BlueprintCallable)
    void InitializeDriverNameInfos();
    
    UFUNCTION(BlueprintCallable)
    void EnableDriverNames(bool InEnable);
    

    // Fix for true pure virtual functions not being implemented
};

