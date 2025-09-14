#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "ImageSettings.h"
#include "ImageSettingsManager.generated.h"

UCLASS(Blueprintable, HideDropdown)
class HOTWHEELS_API UImageSettingsManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FImageSettings DefaultValues;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ConsoleDefaultHDRValue;
    
public:
    UImageSettingsManager();

    UFUNCTION(BlueprintCallable)
    FImageSettings GetDefaultsValues();
    
    UFUNCTION(BlueprintCallable)
    void ApplyWindowSettings();
    
    UFUNCTION(BlueprintCallable)
    void ApplyImageOptions();
    
};

