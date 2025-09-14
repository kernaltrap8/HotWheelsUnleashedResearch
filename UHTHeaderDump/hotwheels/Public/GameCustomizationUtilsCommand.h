#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommand -FallbackName=IgnitionCustomizationCommand
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommandParams -FallbackName=IgnitionCustomizationCommandParams
#include "GameCustomizationUtilsCommand.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameCustomizationUtilsCommand : public UIgnitionCustomizationCommand {
    GENERATED_BODY()
public:
    UGameCustomizationUtilsCommand();

    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams);
    
};

