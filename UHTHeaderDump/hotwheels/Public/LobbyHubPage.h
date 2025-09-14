#pragma once
#include "CoreMinimal.h"
#include "GameSpecificPage.h"
#include "RacingSeasonItemModelData.h"
#include "UIVehicleStatistics.h"
#include "VehicleModelUIData.h"
#include "LobbyHubPage.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API ULobbyHubPage : public UGameSpecificPage {
    GENERATED_BODY()
public:
    ULobbyHubPage();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetupVehicleInfo(const FUIVehicleStatistics& SelectedVehicleStats, const FName& VehicleDLC, const FRacingSeasonItemModelData& RacingSeasonStats, const FVehicleModelUIData& VehicleUIData);
    
};

