#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommand -FallbackName=IgnitionCustomizationCommand
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationCommandParams -FallbackName=IgnitionCustomizationCommandParams
#include "GameCustomizeCatchphraseCommand.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameCustomizeCatchphraseCommand : public UIgnitionCustomizationCommand {
    GENERATED_BODY()
public:
    UGameCustomizeCatchphraseCommand();

    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams);
    
};

