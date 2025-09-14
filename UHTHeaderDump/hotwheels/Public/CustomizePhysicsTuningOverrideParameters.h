#pragma once
#include "CoreMinimal.h"
#include "CustomizePhysicsTuningOverrideParameters.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FCustomizePhysicsTuningOverrideParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString CustomIDPrefix;
    
    FCustomizePhysicsTuningOverrideParameters();
};

