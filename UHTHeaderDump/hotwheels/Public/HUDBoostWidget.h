#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "HUDBoostWidget.generated.h"

class UArcadeBoostVehicleElement;
class UCanvasPanel;
class UHorizontalBox;
class UImage;
class UPowerUpHUDEffectAsset;
class UTexture2D;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UHUDBoostWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCanvasPanel* ProgressBar;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHorizontalBox* AdditionalFuelElements;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* BoostProgressBar;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinBoostAmount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* ChargedBoost;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* ContinousBoost;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPowerUpHUDEffectAsset* PowerUpAsset;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UArcadeBoostVehicleElement* BoostElement;
    
public:
    UHUDBoostWidget();

    UFUNCTION(BlueprintCallable)
    void PowerUpEffectChanged(const FName& InPresetName, bool Inactive);
    
    UFUNCTION(BlueprintCallable)
    void PowerUpChanged(const FName& InPresetName, bool Inactive);
    
};

