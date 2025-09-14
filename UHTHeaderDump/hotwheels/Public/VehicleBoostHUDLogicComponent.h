#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorComponent -FallbackName=IgnitionActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "VehicleBoostHUDLogicComponent.generated.h"

class UArcadeBoostVehicleElement;
class UHUDVehicleEffectAsset;
class UVehicleTimedStartingGridComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UVehicleBoostHUDLogicComponent : public UIgnitionActorComponent, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FVehicleEffectChanged, const FName&, InPresetName, bool, bInActive);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FVehicleBoostConditionChangeDelegate, bool, bActivated);
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UArcadeBoostVehicleElement* BoostElement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVehicleTimedStartingGridComponent* StartingGridComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UHUDVehicleEffectAsset* VehicleEffectAsset;
    
public:
    UVehicleBoostHUDLogicComponent(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void PowerUpEffectChanged(const FName& InPresetName, bool Inactive);
    
    UFUNCTION(BlueprintCallable)
    void PowerUpChanged(const FName& InPresetName, bool Inactive);
    
    UFUNCTION(BlueprintCallable)
    void OnVehicleInitialized();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsValid() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsInfinite() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFullyCharged() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFastCharging() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsBoostInUse() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasSlots() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSlotFuelPercentage(int32 SlotIndex) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetContinousFuelPercentage() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetBoostSlotInUse() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetBoostCapacityAsSlots() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool BosterSlamMustBlink() const;
    

    // Fix for true pure virtual functions not being implemented
};

