#pragma once
#include "CoreMinimal.h"
#include "EPlayerProfileStatType.h"
#include "GameSpecificDialog.h"
#include "ProfileStatisticsServiceStruct.h"
#include "PlayerProfileStatsDialog.generated.h"

class ULeaderboardPageNumberWidget;
class UPlayerProfileWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPlayerProfileStatsDialog : public UGameSpecificDialog {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PlatformName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    ULeaderboardPageNumberWidget* ButtonPageWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPlayerProfileWidget* PlayerProfileWidget;
    
public:
    UPlayerProfileStatsDialog();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateStatsUI(const EPlayerProfileStatType InStatType, const FProfileStatisticsServiceStruct& InStats, float CareerProgress, int32 TotalCareer, int32 CareerValue, const FString& PlayerName, const FName& InPlatformName);
    
};

