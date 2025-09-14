#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "UnlockableDefinition.h"
#include "VehicleCollectionData.h"
#include "UnlockablesManager.generated.h"

class UPlayerProfile;

UCLASS(Blueprintable, NotPlaceable)
class HOTWHEELS_API UUnlockablesManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FUnlockableDefinition> AchievementDefinitions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPlayerProfile* PlayerProfile;
    
public:
    UUnlockablesManager();

private:
    UFUNCTION(BlueprintCallable)
    void OnVehicleUpgraded(int32 PrevRarityIndex, const FVehicleCollectionData& Vehicle);
    
    UFUNCTION(BlueprintCallable)
    void OnTotalShopPurchasesCounterChanged();
    
    UFUNCTION(BlueprintCallable)
    void OnGearsChanged(int32 Total, int32 Delta);
    
    UFUNCTION(BlueprintCallable)
    void OnCoinsChanged(int32 Total, int32 Delta);
    
};

