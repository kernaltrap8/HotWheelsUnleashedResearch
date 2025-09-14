#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommand -FallbackName=IgnitionCustomizationCommand
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommandParams -FallbackName=IgnitionCustomizationCommandParams
#include "IgnitionCustomizeMaterialParameters.h"
#include "IgnitionCustomizeMaterialCommand.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionCustomizeMaterialCommand : public UIgnitionCustomizationCommand {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionCustomizeMaterialParameters CustomizeMaterialParameters;
    
public:
    UIgnitionCustomizeMaterialCommand();

    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionCustomizeMaterialParameters InCustomizeMaterialParameters);
    
};

