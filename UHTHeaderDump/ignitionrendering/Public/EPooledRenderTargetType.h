#pragma once
#include "CoreMinimal.h"
#include "EPooledRenderTargetType.generated.h"

UENUM(BlueprintType)
enum EPooledRenderTargetType {
    PRTT_TextureRenderTarget2D,
    PRTT_CanvasRenderTarget2D,
    PRTT_TextureRenderTargetCube,
};

