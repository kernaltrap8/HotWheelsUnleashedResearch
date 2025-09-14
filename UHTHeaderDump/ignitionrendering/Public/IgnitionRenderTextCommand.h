#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommandParams -FallbackName=IgnitionCustomizationCommandParams
#include "IgnitionRenderTextParameters.h"
#include "IgnitionRenderToTextureCommand.h"
#include "IgnitionRenderToTextureParameters.h"
#include "IgnitionRenderTextCommand.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionRenderTextCommand : public UIgnitionRenderToTextureCommand {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionRenderTextParameters RenderTextParameters;
    
public:
    UIgnitionRenderTextCommand();

    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionRenderToTextureParameters InRenderToTextureParameter, FIgnitionRenderTextParameters InRenderTextParameters);
    
};

