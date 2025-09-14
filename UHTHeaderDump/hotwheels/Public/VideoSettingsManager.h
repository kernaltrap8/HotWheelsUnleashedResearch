#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "EVideoSettingsManagerOptionalFeatures.h"
#include "FSRVideoSettingsRow.h"
#include "VideoSettings.h"
#include "VideoSettingsManager.generated.h"

class UDataTable;
class UGlobalOptionAsset;

UCLASS(Blueprintable, HideDropdown, Config=Game)
class HOTWHEELS_API UVideoSettingsManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* PresetsDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVideoSettings DefaultValues;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DefaultDLSSEnabledValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DefaultDLSSDisabledValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ForcedAntialiasValueForDLSS;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ForcedResolutionScaleValueForDLSS;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ForcedAntialiasValueForFSR;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FFSRVideoSettingsRow> FSRSettings;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGlobalOptionAsset* VideoOptions;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EVideoSettingsManagerOptionalFeatures> DisableOptionalFeatures;
    
public:
    UVideoSettingsManager();

    UFUNCTION(BlueprintCallable)
    FVideoSettings GetDefaultsValues(bool bUpdateDLSS);
    
    UFUNCTION(BlueprintCallable)
    void ApplyWindowSettings();
    
    UFUNCTION(BlueprintCallable)
    void ApplyVideoOptions();
    
};

