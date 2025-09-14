#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommand -FallbackName=IgnitionCustomizationCommand
#include "IgnitionRenderToTextureParameters.h"
#include "IgnitionRenderToTextureCommand.generated.h"

class UCanvasRenderTarget2D;
class UIgnitionTextureCustomizationWrapper;
class UTexture2DDynamic;

UCLASS(Abstract, Blueprintable)
class IGNITIONRENDERING_API UIgnitionRenderToTextureCommand : public UIgnitionCustomizationCommand {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* RenderTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2DDynamic* CompressedRenderTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionTextureCustomizationWrapper* Output;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionRenderToTextureParameters RenderToTextureParameters;
    
public:
    UIgnitionRenderToTextureCommand();

};

