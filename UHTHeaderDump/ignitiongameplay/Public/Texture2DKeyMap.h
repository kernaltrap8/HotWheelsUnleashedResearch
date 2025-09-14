#pragma once
#include "CoreMinimal.h"
#include "Texture2DKeyMap.generated.h"

class UTexture2D;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FTexture2DKeyMap {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Key;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UTexture2D> Texture;
    
    FTexture2DKeyMap();
};

