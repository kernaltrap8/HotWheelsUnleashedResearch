#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "TelemetryWriter.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONREINFORCETRAINING_API UTelemetryWriter : public UObject {
    GENERATED_BODY()
public:
    UTelemetryWriter();

};

