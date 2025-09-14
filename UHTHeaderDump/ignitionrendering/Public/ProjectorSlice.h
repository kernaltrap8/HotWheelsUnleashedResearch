#pragma once
#include "CoreMinimal.h"
#include "ProjectorData.h"
#include "ProjectorSlice.generated.h"

class UCanvasRenderTarget2D;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FProjectorSlice {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FProjectorData> Projectors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 StartIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 EndIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* RenderTarget;
    
    FProjectorSlice();
};

