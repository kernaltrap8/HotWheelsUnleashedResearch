#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "SpotlightProducts.h"
#include "DLCStoreManager.generated.h"

class UDLCStoreManager;
class UObject;

UCLASS(Blueprintable)
class HOTWHEELS_API UDLCStoreManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSpotlightProducts> SpotlightProducts;
    
public:
    UDLCStoreManager();

    UFUNCTION(BlueprintCallable)
    void SetVehicleKeyForPreview(const FName VehicleKey);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentSelectedTab(const FName InTabId);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentSelectedSeasonReward(const FName InSeasonRewardId);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentSelectedProduct(const FName ProductId);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentSelectedDetail(const FName InDetailId);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnTFSEnumerateCompleted(bool i_bWasSuccessful, const FString& ErrorString);
    
    UFUNCTION(BlueprintCallable)
    void OnReadFileComplete(bool InOperationCompleted, const FString& InFilename);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetVehicleKeyForPreview() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetCurrentSelectedTab() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetCurrentSelectedSeasonReward() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetCurrentSelectedProduct() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetCurrentSelectedDetail() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UDLCStoreManager* Get(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    void ClearVehicleKeyForPreview();
    
    UFUNCTION(BlueprintCallable)
    void ClearCurrentSelectedSeasonReward();
    
    UFUNCTION(BlueprintCallable)
    void ClearCurrentSelectedDetail();
    
    UFUNCTION(BlueprintCallable)
    void CleanSelections();
    
};

