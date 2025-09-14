#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Info -FallbackName=Info
#include "EProjectionType.h"
#include "ProjectionRenderingActor.generated.h"

class UCanvas;
class UMaterial;

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class IGNITIONRENDERING_API AProjectionRenderingActor : public AInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EProjectionType, UMaterial*> Materials;
    
    AProjectionRenderingActor(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void Render(UCanvas* InCanvas, int32 InWidth, int32 InHeight);
    
};

