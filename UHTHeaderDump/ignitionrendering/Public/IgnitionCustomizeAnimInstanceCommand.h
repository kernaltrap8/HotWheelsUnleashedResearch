#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommand -FallbackName=IgnitionCustomizationCommand
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommandParams -FallbackName=IgnitionCustomizationCommandParams
#include "IgnitionCustomizeAnimInstanceParameters.h"
#include "IgnitionCustomizeAnimInstanceCommand.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionCustomizeAnimInstanceCommand : public UIgnitionCustomizationCommand {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionCustomizeAnimInstanceParameters CustomizeAnimInstanceParameters;
    
public:
    UIgnitionCustomizeAnimInstanceCommand();

private:
    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionCustomizeAnimInstanceParameters InCustomizeAnimInstanceParameters);
    
};

