#pragma once
#include "CoreMinimal.h"
#include "IgnitionLandformHeightFieldVisualizer.generated.h"

class UIgnitionHeightField;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionLandformHeightFieldVisualizer {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionHeightField* HeightField;
    
public:
    FIgnitionLandformHeightFieldVisualizer();
};

