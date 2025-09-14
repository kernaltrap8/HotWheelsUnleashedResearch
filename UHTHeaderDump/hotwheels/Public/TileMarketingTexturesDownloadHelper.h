#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=TextureData -FallbackName=TextureData
#include "TileMarketingTexturesDownloadHelper.generated.h"

class UTexture2D;

UCLASS(Blueprintable)
class HOTWHEELS_API UTileMarketingTexturesDownloadHelper : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FTextureData> FromSavegameTexturesData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FTextureData> DownloadedTextureData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, UTexture2D*> DownloadedTexturesPtrMap;
    
public:
    UTileMarketingTexturesDownloadHelper();

};

