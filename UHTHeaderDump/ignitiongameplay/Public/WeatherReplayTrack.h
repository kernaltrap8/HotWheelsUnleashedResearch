#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplayTrack -FallbackName=ReplayTrack
#include "WeatherReplayTrack.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UWeatherReplayTrack : public UReplayTrack {
    GENERATED_BODY()
public:
    UWeatherReplayTrack(const FObjectInitializer& ObjectInitializer);

};

