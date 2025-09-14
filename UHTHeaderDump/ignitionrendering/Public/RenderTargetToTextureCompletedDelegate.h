#pragma once
#include "CoreMinimal.h"
#include "RenderTargetToTextureCompletedDelegate.generated.h"

class UTexture2D;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_TwoParams(FRenderTargetToTextureCompleted, bool, Success, UTexture2D*, Texture);

