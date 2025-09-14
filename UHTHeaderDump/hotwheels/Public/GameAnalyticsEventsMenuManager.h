#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "EBlindBoxAcquisitionMethod.h"
#include "VehicleCollectionData.h"
#include "GameAnalyticsEventsMenuManager.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameAnalyticsEventsMenuManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UGameAnalyticsEventsMenuManager();

private:
    UFUNCTION(BlueprintCallable)
    void OnVehicleUpgraded(int32 PrevRarityIndex, const FVehicleCollectionData& Vehicle);
    
    UFUNCTION(BlueprintCallable)
    void OnVehicleSold(const FName& VehicleKey, int32 RarityIndex, int32 Delta);
    
    UFUNCTION(BlueprintCallable)
    void OnVehicleDismantled(const FName& VehicleKey, int32 RarityIndex, int32 Delta);
    
    UFUNCTION(BlueprintCallable)
    void OnTrackPurchased(const FName& TrackKey);
    
    UFUNCTION(BlueprintCallable)
    void OnTimeShopVehiclePurchased(const FName& VehicleKey, int32 RarityIndex);
    
    UFUNCTION(BlueprintCallable)
    void OnGearsChanged(int32 Total, int32 Delta);
    
    UFUNCTION(BlueprintCallable)
    void OnBlindBoxOpened(const FName& VehicleKey, int32 RarityIndex);
    
    UFUNCTION(BlueprintCallable)
    void OnBlindBoxesPurchased(EBlindBoxAcquisitionMethod AcquisitionMethod, int32 Delta);
    
};

