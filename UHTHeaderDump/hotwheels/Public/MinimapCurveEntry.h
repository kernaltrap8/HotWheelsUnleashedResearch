#pragma once
#include "CoreMinimal.h"
#include "MinimapCurveEntry.generated.h"

class UCurve;

USTRUCT(BlueprintType)
struct FMinimapCurveEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurve* Curve;
    
    HOTWHEELS_API FMinimapCurveEntry();
};

