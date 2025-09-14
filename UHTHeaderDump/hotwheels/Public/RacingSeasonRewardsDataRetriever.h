#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
#include "RacingSeasonRewardsDataRetriever.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API URacingSeasonRewardsDataRetriever : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    URacingSeasonRewardsDataRetriever();

};

