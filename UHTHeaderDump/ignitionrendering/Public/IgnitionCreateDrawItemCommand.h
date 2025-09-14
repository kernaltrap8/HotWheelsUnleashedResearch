#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommand -FallbackName=IgnitionCustomizationCommand
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommandParams -FallbackName=IgnitionCustomizationCommandParams
#include "IgnitionCreateDrawItemParameters.h"
#include "IgnitionCreateDrawItemCommand.generated.h"

class UIgnitionCanvasTriangleItemWrapper;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionCreateDrawItemCommand : public UIgnitionCustomizationCommand {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionCreateDrawItemParameters CreateDrawItemParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionCanvasTriangleItemWrapper* Output;
    
public:
    UIgnitionCreateDrawItemCommand();

    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionCreateDrawItemParameters InCreateDrawItemParameters);
    
};

