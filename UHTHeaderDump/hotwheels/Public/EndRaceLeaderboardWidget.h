#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "Templates/SubclassOf.h"
#include "EndRaceLeaderboardWidget.generated.h"

class UCompetitorResultItemModel;
class UIgnitionButtonUserWidget;
class UPanelWidget;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UEndRaceLeaderboardWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionWidget> DefaultLeaderboardResultWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionWidget> OnlineLeaderboardResultWidgetClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UCompetitorResultItemModel*> CompetitorsLeaderboard;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPanelWidget* LeaderboardContainer;
    
public:
    UEndRaceLeaderboardWidget();

    UFUNCTION(BlueprintCallable)
    TArray<UIgnitionButtonUserWidget*> GetOnlinePlayerElementsInList();
    
};

