#pragma once
#include "CoreMinimal.h"
#include "TelemetryWriter.h"
#include "ActionReturnCorrelation.generated.h"

UCLASS(Blueprintable)
class IGNITIONREINFORCETRAINING_API UActionReturnCorrelation : public UTelemetryWriter {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool OnlyActionExtremes;
    
public:
    UActionReturnCorrelation();

};

