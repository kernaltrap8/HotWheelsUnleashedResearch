#pragma once
#include "CoreMinimal.h"
#include "IgnitionCosmeticRiderComponent.h"
#include "IgnitionMxRider.h"
#include "IgnitionMxRiderInfo.h"
#include "IgnitionCosmeticMxRiderComponent.generated.h"

class UIgnitionCosmeticMxBikeComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionCosmeticMxRiderComponent : public UIgnitionCosmeticRiderComponent, public IIgnitionMxRider {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, meta=(AllowPrivateAccess=true))
    FIgnitionMxRiderInfo MxRiderInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionCosmeticMxBikeComponent* MxBike;
    
public:
    UIgnitionCosmeticMxRiderComponent(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

