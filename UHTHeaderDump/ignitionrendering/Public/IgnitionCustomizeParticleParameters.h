#pragma once
#include "CoreMinimal.h"
#include "IgnitionColorCustomization.h"
#include "IgnitionScalarCustomization.h"
#include "IgnitionCustomizeParticleParameters.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionCustomizeParticleParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool CommandEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionScalarCustomization> ScalarCustomizations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionColorCustomization> ColorCustomizations;
    
    FIgnitionCustomizeParticleParameters();
};

