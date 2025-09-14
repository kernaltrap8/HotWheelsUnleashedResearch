#pragma once
#include "CoreMinimal.h"
#include "IgnitionStreamableTextureDelegateDelegate.generated.h"

class UTexture2D;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_OneParam(FIgnitionStreamableTextureDelegate, UTexture2D*, TextureAsset);

