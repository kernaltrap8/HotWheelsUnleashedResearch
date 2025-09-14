#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommandParams -FallbackName=IgnitionCustomizationCommandParams
#include "IgnitionComposeTextureParameters.h"
#include "IgnitionRenderToTextureCommand.h"
#include "IgnitionRenderToTextureParameters.h"
#include "IgnitionComposeTextureCommand.generated.h"

class UCanvas;
class UMaterialInstanceDynamic;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionComposeTextureCommand : public UIgnitionRenderToTextureCommand {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionComposeTextureParameters CompositionParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* CompositingMaterial;
    
public:
    UIgnitionComposeTextureCommand();

private:
    UFUNCTION(BlueprintCallable)
    void OnCanvasRenderTargetUpdate(UCanvas* Canvas, int32 Width, int32 Height);
    
public:
    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionRenderToTextureParameters InRenderToTextureParameters, FIgnitionComposeTextureParameters InCompositionParameters);
    
};

