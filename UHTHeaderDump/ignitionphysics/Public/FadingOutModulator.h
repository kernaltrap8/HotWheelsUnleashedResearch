#pragma once
#include "CoreMinimal.h"
#include "FadingOutModulatorTuning.h"
#include "FadingOutModulator.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONPHYSICS_API FFadingOutModulator : public FFadingOutModulatorTuning {
    GENERATED_BODY()
public:
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float Value;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float ElapsedTime;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bSpike;
    
    FFadingOutModulator();
};

