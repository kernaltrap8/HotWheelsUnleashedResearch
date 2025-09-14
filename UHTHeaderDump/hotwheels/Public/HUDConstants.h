#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "HUDConstants.generated.h"

class UHUDConstants;
class UObject;

UCLASS(Blueprintable)
class HOTWHEELS_API UHUDConstants : public UDataAsset {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<int32, int32> BoostCapacityToSwitcherIndexSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<int32, int32> BoostCapacityToSwitcherIndexContinuous;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<int32, float> SpacerSizeForSlotBoost;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<int32, float> SpacerSizeForContinuousBoost;
    
public:
    UHUDConstants();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetSwitcherIndex(int32 BoostCapacity, bool bHasSlots) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetRightPaddingPixels(int32 BoostCapacity, bool bHasSlots) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UHUDConstants* Get(const UObject* WorldContextObject);
    
};

