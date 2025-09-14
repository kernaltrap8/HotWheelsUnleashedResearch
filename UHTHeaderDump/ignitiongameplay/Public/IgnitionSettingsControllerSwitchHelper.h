#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=ListModelHelper -FallbackName=ListModelHelper
#include "IgnitionSettingsControllerSwitchHelper.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionSettingsControllerSwitchHelper : public UListModelHelper {
    GENERATED_BODY()
public:
    UIgnitionSettingsControllerSwitchHelper();

    UFUNCTION(BlueprintCallable)
    bool InitItemModels_Implementation();
    
};

