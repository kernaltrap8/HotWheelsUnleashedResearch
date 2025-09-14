#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=ListModelHelper -FallbackName=ListModelHelper
#include "IgnitionSettingsControllerStickSwitchHelper.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionSettingsControllerStickSwitchHelper : public UListModelHelper {
    GENERATED_BODY()
public:
    UIgnitionSettingsControllerStickSwitchHelper();

    UFUNCTION(BlueprintCallable)
    bool InitItemModels_Implementation();
    
};

