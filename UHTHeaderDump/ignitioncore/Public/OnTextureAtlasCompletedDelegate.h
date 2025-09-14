#pragma once
#include "CoreMinimal.h"
#include "OnTextureAtlasCompletedDelegate.generated.h"

class UTextureAtlasDataAsset;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnTextureAtlasCompleted, UTextureAtlasDataAsset*, TextureAtlasDataAsset, bool, Success);

