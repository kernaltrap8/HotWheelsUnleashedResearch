#pragma once
#include "CoreMinimal.h"
#include "IgnitionCosmeticPilotComponent.h"
#include "IgnitionRider.h"
#include "IgnitionRiderInfo.h"
#include "IgnitionCosmeticRiderComponent.generated.h"

class UIgnitionCosmeticBikeComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionCosmeticRiderComponent : public UIgnitionCosmeticPilotComponent, public IIgnitionRider {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, meta=(AllowPrivateAccess=true))
    FIgnitionRiderInfo RiderInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionCosmeticBikeComponent* Bike;
    
public:
    UIgnitionCosmeticRiderComponent(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

