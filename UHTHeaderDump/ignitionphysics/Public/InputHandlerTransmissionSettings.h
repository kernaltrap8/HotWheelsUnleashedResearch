#pragma once
#include "CoreMinimal.h"
#include "GearChangePoints.h"
#include "InputHandlerTransmissionSettings.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONPHYSICS_API FInputHandlerTransmissionSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAutomaticGearChangePoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FGearChangePoints> GearChangePoints;
    
    FInputHandlerTransmissionSettings();
};

