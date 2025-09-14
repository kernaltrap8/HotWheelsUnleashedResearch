#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionGhostData -FallbackName=IgnitionGhostData
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionSaveGame -FallbackName=IgnitionSaveGame
#include "LapTimeInfoOnCustomTrack.h"
#include "GhostsSaveGame.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGhostsSaveGame : public UIgnitionSaveGame {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TMap<FName, FIgnitionGhostData> GhostsForOfficialTracks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FLapTimeInfoOnCustomTrack> BestTimesForCustomTracks;
    
public:
    UGhostsSaveGame();

};

