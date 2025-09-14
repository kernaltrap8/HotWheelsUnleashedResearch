#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionGhostData -FallbackName=IgnitionGhostData
#include "LapTimeInfoOnCustomTrack.h"
#include "GhostSaveDataManager.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGhostSaveDataManager : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TMap<FName, FIgnitionGhostData> GhostsForOfficialTracks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FLapTimeInfoOnCustomTrack> BestTimesForCustomTracks;
    
    UGhostSaveDataManager();

};

