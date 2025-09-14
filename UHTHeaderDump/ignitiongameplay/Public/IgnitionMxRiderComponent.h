#pragma once
#include "CoreMinimal.h"
#include "IgnitionMxRider.h"
#include "IgnitionMxRiderInfo.h"
#include "IgnitionRiderComponent.h"
#include "IgnitionMxRiderComponent.generated.h"

class UIgnitionMxBikeComponent;
class UMXBikeAirControl;
class UMXBikeInputHandler;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionMxRiderComponent : public UIgnitionRiderComponent, public IIgnitionMxRider {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, meta=(AllowPrivateAccess=true))
    FIgnitionMxRiderInfo MxRiderInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionMxBikeComponent* MxBike;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMXBikeAirControl* MxAirControl;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMXBikeInputHandler* MXBikeInputHandler;
    
public:
    UIgnitionMxRiderComponent(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

