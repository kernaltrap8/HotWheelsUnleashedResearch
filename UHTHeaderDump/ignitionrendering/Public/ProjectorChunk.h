#pragma once
#include "CoreMinimal.h"
#include "ProjectionData.h"
#include "ProjectorChunk.generated.h"

class UCanvasRenderTarget2D;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FProjectorChunk {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FProjectionData Data;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 StartIdx;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 EndIdx;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* RenderTarget;
    
    FProjectorChunk();
};

