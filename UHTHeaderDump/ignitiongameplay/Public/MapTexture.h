#pragma once
#include "CoreMinimal.h"
#include "MapTexture.generated.h"

class UIgnitionMapTextureAsset;

USTRUCT(BlueprintType)
struct FMapTexture {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionMapTextureAsset* TextureAsset;
    
    IGNITIONGAMEPLAY_API FMapTexture();
};

