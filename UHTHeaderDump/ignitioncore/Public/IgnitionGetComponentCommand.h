#pragma once
#include "CoreMinimal.h"
#include "IgnitionCustomizationCommand.h"
#include "IgnitionCustomizationCommandParams.h"
#include "IgnitionGetComponentCommand.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionGetComponentCommand : public UIgnitionCustomizationCommand {
    GENERATED_BODY()
public:
    UIgnitionGetComponentCommand();

    UFUNCTION(BlueprintCallable)
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FName InComponentTag);
    
};

