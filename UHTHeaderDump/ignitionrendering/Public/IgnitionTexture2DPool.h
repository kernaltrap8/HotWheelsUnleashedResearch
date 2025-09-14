#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionTexture2DPool.generated.h"

class UCanvasRenderTarget2D;
class UTexture2DDynamic;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionTexture2DPool : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UCanvasRenderTarget2D*> FreeRenderTargetPool;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTexture2DDynamic*> FreeDynamicTexturePool;
    
public:
    UIgnitionTexture2DPool();

};

