#pragma once
#include "CoreMinimal.h"
#include "AutoBrakeVehicleData.generated.h"

class UIgnitionAIDataComponent;
class UPhysicsVehicle;
class USplineTracker;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FAutoBrakeVehicleData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicsVehicle* PhysicsVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionAIDataComponent* AIDataComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USplineTracker* AISplineTracker;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHumanVehicle;
    
    FAutoBrakeVehicleData();
};

