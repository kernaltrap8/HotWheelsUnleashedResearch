#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Info -FallbackName=Info
#include "PrimitiveComponentArray.h"
#include "ProjectExecutedDelegate.h"
#include "ProjectorChunk.h"
#include "ProjectionEditor.generated.h"

class AProjectionRenderingActor;
class UCanvas;
class UCanvasRenderTarget2D;
class UMaterialInterface;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AProjectionEditor : public AInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FProjectExecuted OnProjectionExecuted;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* DebugRenderTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FProjectorChunk PreChunk;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FProjectorChunk DirtChunk;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FProjectorChunk PostChunk;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FProjectorChunk> BatchedChunks;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AProjectionRenderingActor* RenderActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<UMaterialInterface*, FPrimitiveComponentArray> PrimitiveComponentCache;
    
public:
    AProjectionEditor(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void Preview(UCanvas* InCanvas, int32 InWidth, int32 InHeight);
    
    UFUNCTION(BlueprintCallable)
    void DelegateMappedArea(UCanvas* InCanvas, int32 InWidth, int32 InHeight);
    
    UFUNCTION(BlueprintCallable)
    void DelegateEnlargeBorder(UCanvas* InCanvas, int32 InWidth, int32 InHeight);
    
    UFUNCTION(BlueprintCallable)
    void Composite(UCanvas* InCanvas, int32 InWidth, int32 InHeight);
    
};

