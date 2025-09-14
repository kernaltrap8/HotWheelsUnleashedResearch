#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "EHUDPowerupEffect.h"
#include "EVehicleBoostState.h"
#include "HUDBoostWidgetNew.generated.h"

class UHUDVehicleEffectAsset;
class UVehicleBoostHUDLogicComponent;
class UVehicleEffectsComponent;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UHUDBoostWidgetNew : public UIgnitionWidget, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UHUDVehicleEffectAsset* EffectAsset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVehicleBoostHUDLogicComponent* BoostLogicComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVehicleEffectsComponent* EffectsComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BoostFullEventId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AudioContextId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 BoostCapacityAsSlots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasSlots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsInfinite;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AnimSpeedForInitialization;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, EHUDPowerupEffect> NamedEffectsMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EHUDPowerupEffect> EffectsWithBackground;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EHUDPowerupEffect> ActivatedEffectsWithBackground;
    
public:
    UHUDBoostWidgetNew();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetAllEffectsRenderOpacity(float InRenderOpacity);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RebuildBoostWidget();
    
public:
    UFUNCTION(BlueprintCallable)
    void PowerUpEffectChanged(const FName& InPresetName, bool Inactive);
    
    UFUNCTION(BlueprintCallable)
    void PowerUpChanged(const FName& InPresetName, bool Inactive);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnVehicleEffectChanged(const FName& InPresetName, bool bIsActive);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSlotBoostProgress(int32 SlotIndex, float InProgress, bool bActive);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSlotBoostDeactivated(int32 SlotIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSlotBoostActivated(int32 SlotIndex);
    
    UFUNCTION(BlueprintCallable)
    void OnFullChargeStatusChanged(bool bIsFull);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnFastChargeDeactivated();
    
    UFUNCTION(BlueprintCallable)
    void OnFastChargeChanged(bool bIsActive);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnFastChargeActivated();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnEffectDeactivated(const FName& InPresetName);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnEffectActivated(const FName& InPresetName);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnContinuousBoostProgress(float InProgress, bool bActive, bool bMustBlink);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnContinuousBoostDeactivated();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnContinuousBoostActivated();
    
    UFUNCTION(BlueprintCallable)
    void OnBoostTypeHasChanged(bool bInHasSlot);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnBoostExhausted();
    
    UFUNCTION(BlueprintCallable)
    void OnBoostActivated(bool bIsActive);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    UWidgetAnimation* FindExitAnimation(const FName& InPresetName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    UWidgetAnimation* FindEnterAnimation(const FName& InPresetName) const;
    
    UFUNCTION(BlueprintCallable)
    void BoostStateChanged(EVehicleBoostState OldState, EVehicleBoostState NewState);
    

    // Fix for true pure virtual functions not being implemented
};

