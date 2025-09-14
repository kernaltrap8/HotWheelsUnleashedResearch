#pragma once
#include "CoreMinimal.h"
#include "HUDEventWidget.h"
#include "HUDGhostWidget.generated.h"

class UGameResultItem;
class UHUDGhostBestTimeWidget;
class UHUDGhostDetailsWidget;
class UHUDGhostVisibilitySwitchWidget;
class UIgnitionGhostManagerComponent;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UHUDGhostWidget : public UHUDEventWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDGhostBestTimeWidget* HUDGhostBestTimeWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDGhostDetailsWidget* HUDGhostDetailsWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDGhostVisibilitySwitchWidget* HUDGhostTogglerTimeAttack;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameResultItem* ResultItem;
    
public:
    UHUDGhostWidget();

private:
    UFUNCTION(BlueprintCallable)
    void OnLeaderboardTimeBeaten(UIgnitionGhostManagerComponent* GhostManager, int32 GhostIndex, bool Updated);
    
};

