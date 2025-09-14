#pragma once
#include "CoreMinimal.h"
#include "IgnitionStreamableTextureArrayDelegateDelegate.generated.h"

class UTexture2D;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_OneParam(FIgnitionStreamableTextureArrayDelegate, TArray<UTexture2D*>, TextureAssetList);

