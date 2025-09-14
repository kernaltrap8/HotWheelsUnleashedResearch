#pragma once
#include "CoreMinimal.h"
#include "IgnitionExportParameters.generated.h"

class UObject;

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionExportParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* Output;
    
    FIgnitionExportParameters();
};

