#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommandParams -FallbackName=IgnitionCustomizationCommandParams
#include "IgnitionProjectParameters.h"
#include "IgnitionRenderToTextureCommand.h"
#include "IgnitionRenderToTextureParameters.h"
#include "IgnitionProjectCommand.generated.h"

class UCanvas;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionProjectCommand : public UIgnitionRenderToTextureCommand {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionProjectParameters ProjectParameters;
    
public:
    UIgnitionProjectCommand();

private:
    UFUNCTION(BlueprintCallable)
    void Project(UCanvas* Canvas, int32 Width, int32 Height);
    
public:
    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionRenderToTextureParameters InRenderToTextureParameters, FIgnitionProjectParameters InProjectParameters);
    
private:
    UFUNCTION(BlueprintCallable)
    void EnlargeBorders(UCanvas* Canvas, int32 Width, int32 Height);
    
    UFUNCTION(BlueprintCallable)
    void DrawMappedArea(UCanvas* Canvas, int32 Width, int32 Height);
    
};

