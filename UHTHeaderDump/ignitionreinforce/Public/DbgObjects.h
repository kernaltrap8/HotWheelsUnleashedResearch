#pragma once
#include "CoreMinimal.h"
#include "DbgObjects.generated.h"

class UObservation;

USTRUCT(BlueprintType)
struct IGNITIONREINFORCE_API FDbgObjects {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UObservation*> DbgObservations;
    
    FDbgObjects();
};

