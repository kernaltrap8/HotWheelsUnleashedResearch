#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommandParams -FallbackName=IgnitionCustomizationCommandParams
#include "IgnitionRenderToTextureCommand.h"
#include "IgnitionRenderToTextureParameters.h"
#include "IgnitionRenderWidgetParameters.h"
#include "IgnitionRenderWidgetCommand.generated.h"

class UUserWidget;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionRenderWidgetCommand : public UIgnitionRenderToTextureCommand {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionRenderWidgetParameters RenderWidgetParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* Widget;
    
public:
    UIgnitionRenderWidgetCommand();

    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionRenderToTextureParameters InRenderToTextureParameters, FIgnitionRenderWidgetParameters InRenderWidgetParameters);
    
};

