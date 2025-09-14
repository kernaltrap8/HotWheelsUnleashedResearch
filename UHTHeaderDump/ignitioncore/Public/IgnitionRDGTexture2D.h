#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionRDGTexture2D.generated.h"

class UTexture2D;
class UTexture2DDynamic;
class UTextureRenderTarget2D;

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionRDGTexture2D : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTextureRenderTarget2D* TextureRenderTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* Texture;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2DDynamic* TextureDynamic;
    
public:
    UIgnitionRDGTexture2D();

};

