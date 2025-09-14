#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionPooledRenderTargetDesc.h"
#include "IgnitionRenderTargetPool.generated.h"

class UIgnitionRenderTargetPool;
class UPooledTextureRenderTarget;

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class IGNITIONRENDERING_API UIgnitionRenderTargetPool : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UPooledTextureRenderTarget*> PooledRenderTargets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, Transient, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionPooledRenderTargetDesc> RenderTargetDescriptor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, meta=(AllowPrivateAccess=true))
    int32 FrameToWait;
    
public:
    UIgnitionRenderTargetPool();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UIgnitionRenderTargetPool* GetInstance();
    
    UFUNCTION(BlueprintCallable)
    void ForceFlush(const FName InTag);
    
};

