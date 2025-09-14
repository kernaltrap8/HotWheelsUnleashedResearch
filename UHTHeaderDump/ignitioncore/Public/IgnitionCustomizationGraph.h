#pragma once
#include "CoreMinimal.h"
#include "IgnitionGraph.h"
#include "IgnitionCustomizationGraph.generated.h"

class AActor;
class UIgnitionCustomizationCommand;

UCLASS(Abstract, Blueprintable, HideDropdown)
class IGNITIONCORE_API UIgnitionCustomizationGraph : public UIgnitionGraph {
    GENERATED_BODY()
public:
    UIgnitionCustomizationGraph();

private:
    UFUNCTION(BlueprintCallable)
    void OnCommandAcquiredResources(UIgnitionCustomizationCommand* InCustomizationCommand);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BlueprintBuildCustomization(AActor* InActor);
    
};

