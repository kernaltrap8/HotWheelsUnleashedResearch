#pragma once
#include "CoreMinimal.h"
#include "EPlayerProfileStatType.h"
#include "GameSpecificPage.h"
#include "ProfileStatisticsServiceStruct.h"
#include "VehicleModelUIData.h"
#include "PlayerProfileStatsPage.generated.h"

class ULeaderboardPageNumberWidget;
class UPlayerProfileWidget;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UPlayerProfileStatsPage : public UGameSpecificPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVehicleModelUIData FavouriteVehicleModel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PlatformName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    ULeaderboardPageNumberWidget* ButtonPageWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPlayerProfileWidget* PlayerProfileWidget;
    
public:
    UPlayerProfileStatsPage();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateStatsUI(const EPlayerProfileStatType InStatType, const FProfileStatisticsServiceStruct& InStats, float CareerProgress, int32 TotalCareer, int32 CareerValue, const FString& PlayerName, const FName& InPlatformName, bool bShowUGCStats);
    
};

