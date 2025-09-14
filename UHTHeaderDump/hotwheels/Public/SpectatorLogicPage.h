#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=InputCore -ObjectName=Key -FallbackName=Key
#include "GameSpecificPage.h"
#include "SpectatorLogicPage.generated.h"

class UGameResultItem;
class UHUDLapTimeWidget;
class UHUDLapWidget;
class UHUDLeaderboardWidget;
class UHUDRespawnWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API USpectatorLogicPage : public UGameSpecificPage {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDLapWidget* HUDLapWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDLapTimeWidget* HUDLapTimeWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDRespawnWidget* HUDRespawnWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDLeaderboardWidget* HUDLeaderboardWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FKey, FName> ButtonToBypassAction;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameResultItem* CurrentResultItem;
    
public:
    USpectatorLogicPage();

    UFUNCTION(BlueprintCallable)
    void UpdateCompetitor(FName CompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void SetHUDVisibility(bool visible);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnVisibility(bool IsVisible);
    
private:
    UFUNCTION(BlueprintCallable)
    void InitWidgets();
    
    UFUNCTION(BlueprintCallable)
    void GetResultItem(FName CompetitorId);
    
};

