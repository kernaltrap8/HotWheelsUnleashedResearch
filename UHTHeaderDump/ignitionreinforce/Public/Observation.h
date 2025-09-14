#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "Observation.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONREINFORCE_API UObservation : public UObject {
    GENERATED_BODY()
public:
    UObservation();

};

