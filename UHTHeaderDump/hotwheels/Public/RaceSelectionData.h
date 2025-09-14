#pragma once
#include "CoreMinimal.h"
#include "RaceOptions.h"
#include "RaceTrack.h"
#include "RaceSelectionData.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FRaceSelectionData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FRaceTrack> Tracks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FRaceOptions RaceOptions;
    
    FRaceSelectionData();
};

