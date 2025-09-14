#pragma once
#include "CoreMinimal.h"
#include "RacelineNetworkEntry.generated.h"

class UCurve;
class UIgnitionSplineComponent;

USTRUCT(BlueprintType)
struct FRacelineNetworkEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSplineComponent* SplineComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurve* Curve;
    
    HOTWHEELS_API FRacelineNetworkEntry();
};

