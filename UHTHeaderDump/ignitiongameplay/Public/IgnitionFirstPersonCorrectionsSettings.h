#pragma once
#include "CoreMinimal.h"
#include "IgnitionFirstPersonCorrectionsSettings.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionFirstPersonCorrectionsSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PitchCorrection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float YawCorrection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RollCorrection;
    
    IGNITIONGAMEPLAY_API FIgnitionFirstPersonCorrectionsSettings();
};

