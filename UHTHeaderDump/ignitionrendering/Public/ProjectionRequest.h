#pragma once
#include "CoreMinimal.h"
#include "ProjectionRequest.generated.h"

class UCanvasRenderTarget2D;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FProjectionRequest {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* pRenderTarget;
    
    FProjectionRequest();
};

