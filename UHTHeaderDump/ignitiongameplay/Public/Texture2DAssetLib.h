#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "Texture2DKeyMap.h"
#include "Texture2DAssetLib.generated.h"

class UTexture2D;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UTexture2DAssetLib : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTexture2DKeyMap> TextureAssets;
    
    UTexture2DAssetLib();

    UFUNCTION(BlueprintCallable)
    TSoftObjectPtr<UTexture2D> GetAsset(FName Key);
    
};

