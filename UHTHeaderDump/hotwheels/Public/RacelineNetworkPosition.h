#pragma once
#include "CoreMinimal.h"
#include "RacelineNetworkPosition.generated.h"

class UCurve;

USTRUCT(BlueprintType)
struct FRacelineNetworkPosition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurve* Curve;
    
    HOTWHEELS_API FRacelineNetworkPosition();
};

