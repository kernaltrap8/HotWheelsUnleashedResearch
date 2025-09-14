#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "PooledTextureRenderTarget.generated.h"

class UIgnitionRenderTargetPool;
class UTextureRenderTarget;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UPooledTextureRenderTarget : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionRenderTargetPool* RenderTargetPool;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTextureRenderTarget* RenderTarget;
    
public:
    UPooledTextureRenderTarget();

};

