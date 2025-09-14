#pragma once
#include "CoreMinimal.h"
#include "ProfilePage.h"
#include "InRacePausePage.generated.h"

class UGameSpecificButtonUserWidget;
class UHUDGhostBestTimeWidget;
class UHUDGhostDetailsWidget;
class UVictoryCounterItemModel;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UInRacePausePage : public UProfilePage {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsInSplitScreen;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UVictoryCounterItemModel*> VictoryCounterItemModels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SpectatorExitPauseId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificButtonUserWidget* LastButtonSelected;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDGhostBestTimeWidget* HUDGhostBestTimeWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDGhostDetailsWidget* HUDGhostDetailsWidget;
    
public:
    UInRacePausePage();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshGhostTimeWidget();
    
    UFUNCTION(BlueprintCallable)
    void CheckWhichPlayerOwnsPad();
    
};

