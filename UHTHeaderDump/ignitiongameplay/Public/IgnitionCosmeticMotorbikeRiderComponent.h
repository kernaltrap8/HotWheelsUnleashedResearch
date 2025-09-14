#pragma once
#include "CoreMinimal.h"
#include "IgnitionCosmeticRiderComponent.h"
#include "IgnitionMotorbikeRider.h"
#include "IgnitionCosmeticMotorbikeRiderComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionCosmeticMotorbikeRiderComponent : public UIgnitionCosmeticRiderComponent, public IIgnitionMotorbikeRider {
    GENERATED_BODY()
public:
    UIgnitionCosmeticMotorbikeRiderComponent(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

