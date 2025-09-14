#pragma once
#include "CoreMinimal.h"
#include "ProfilePage.h"
#include "EndRaceResultPage.generated.h"

class UCompetitorStatsItemModel;
class UEndRaceLeaderboardWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UEndRaceResultPage : public UProfilePage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UCompetitorStatsItemModel*> CompetitorStats;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsStatusVisible;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UEndRaceLeaderboardWidget* LeaderboardWidget;
    
public:
    UEndRaceResultPage();

    UFUNCTION(BlueprintCallable)
    UEndRaceLeaderboardWidget* GetLeaderboardWidgetContainer();
    
};

