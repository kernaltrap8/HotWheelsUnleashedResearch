#pragma once
#include "CoreMinimal.h"
#include "VehicleCutData.generated.h"

class UIgnitionSplineComponent;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FVehicleCutData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSplineComponent* ExitAISpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSplineComponent* ExitSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSplineComponent* ReturnAISpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSplineComponent* ReturnSpline;
    
    FVehicleCutData();
};

