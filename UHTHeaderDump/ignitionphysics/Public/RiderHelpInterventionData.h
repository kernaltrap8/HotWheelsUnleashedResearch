#pragma once
#include "CoreMinimal.h"
#include "EInterventionType.h"
#include "VehicleElementInterventionData.h"
#include "RiderHelpInterventionData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONPHYSICS_API FRiderHelpInterventionData : public FVehicleElementInterventionData {
    GENERATED_BODY()
public:
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    EInterventionType Type;
    
    FRiderHelpInterventionData();
};

