#pragma once
#include "CoreMinimal.h"
#include "IgnitionCustomizationCommandDebugParams.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionCustomizationCommandDebugParams {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bBreakOnConfigure;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bBreakOnCustomization;
    
    FIgnitionCustomizationCommandDebugParams();
};

