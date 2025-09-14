#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionCustomizeAICommand -FallbackName=IgnitionCustomizeAICommand
#include "GameCustomizeAICommand.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameCustomizeAICommand : public UIgnitionCustomizeAICommand {
    GENERATED_BODY()
public:
    UGameCustomizeAICommand();

};

