#pragma once
#include "CoreMinimal.h"
#include "IgnitionRenderTargetGroupConfig.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionRenderTargetGroupConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Width;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Height;
    
    FIgnitionRenderTargetGroupConfig();
};

