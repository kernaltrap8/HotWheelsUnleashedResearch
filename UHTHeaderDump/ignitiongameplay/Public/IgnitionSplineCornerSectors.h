#pragma once
#include "CoreMinimal.h"
#include "IgnitionSplineCornerSectors.generated.h"

class UIgnitionSplineComponent;

USTRUCT(BlueprintType)
struct FIgnitionSplineCornerSectors {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSplineComponent* Spline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<bool> OnlyCornerSector;
    
    IGNITIONGAMEPLAY_API FIgnitionSplineCornerSectors();
};

