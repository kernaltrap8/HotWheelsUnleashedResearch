#pragma once
#include "CoreMinimal.h"
#include "EEventType.h"
#include "PlayerSelectionData.h"
#include "RaceSelectionData.h"
#include "SelectionsHistory.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FSelectionsHistory {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FPlayerSelectionData PlayerSelection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TMap<EEventType, FRaceSelectionData> RaceSelections;
    
public:
    FSelectionsHistory();
};

