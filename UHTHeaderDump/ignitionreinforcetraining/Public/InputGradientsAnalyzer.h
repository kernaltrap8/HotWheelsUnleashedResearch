#pragma once
#include "CoreMinimal.h"
#include "ExperienceTelemetry.h"
#include "InputGradientsAnalyzer.generated.h"

class UTutor;

UCLASS(Blueprintable)
class IGNITIONREINFORCETRAINING_API UInputGradientsAnalyzer : public UExperienceTelemetry {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTutor* Tutor;
    
public:
    UInputGradientsAnalyzer();

};

