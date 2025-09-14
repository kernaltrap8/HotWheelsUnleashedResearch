#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "HUDLeaderboardWidget.generated.h"

class UGameResultsManager;
class UHUDLeaderboardRowWidget;
class UVerticalBox;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UHUDLeaderboardWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVerticalBox* HUDRacePositions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RefreshRate;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UHUDLeaderboardRowWidget*> HUDLeaderboardRowList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameResultsManager* ResultManager;
    
public:
    UHUDLeaderboardWidget();

    UFUNCTION(BlueprintCallable)
    void UpdateCompetitor(FName CompetitorId);
    
};

