#pragma once
#include "CoreMinimal.h"
#include "ExperienceTelemetry.h"
#include "ReturnsAnalyzer.generated.h"

class UTutor;

UCLASS(Blueprintable)
class IGNITIONREINFORCETRAINING_API UReturnsAnalyzer : public UExperienceTelemetry {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTutor* Tutor;
    
public:
    UReturnsAnalyzer();

};

