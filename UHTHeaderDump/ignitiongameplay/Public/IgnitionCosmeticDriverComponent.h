#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
#include "IgnitionCosmeticPilotComponent.h"
#include "IgnitionDriver.h"
#include "IgnitionCosmeticDriverComponent.generated.h"

class UIgnitionCosmeticCarComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionCosmeticDriverComponent : public UIgnitionCosmeticPilotComponent, public IIgnitionDriver {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionCosmeticCarComponent* Car;
    
public:
    UIgnitionCosmeticDriverComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetIKs(FTransform& LeftHandIK, FTransform& RightHandIK, FTransform& ThrottlePedalIK, FTransform& BrakePedalIK, FTransform& ClutchPedalIK, FTransform& HandbrakeIK, FTransform& GearIK) const;
    

    // Fix for true pure virtual functions not being implemented
};

