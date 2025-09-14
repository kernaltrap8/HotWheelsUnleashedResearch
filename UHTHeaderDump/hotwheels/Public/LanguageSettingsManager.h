#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "LanguageSettings.h"
#include "LanguageSettingsManager.generated.h"

UCLASS(Blueprintable, HideDropdown)
class HOTWHEELS_API ULanguageSettingsManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    ULanguageSettingsManager();

    UFUNCTION(BlueprintCallable)
    FLanguageSettings GetDefaultsValues();
    
    UFUNCTION(BlueprintCallable)
    void ApplyLanguageOptions();
    
};

