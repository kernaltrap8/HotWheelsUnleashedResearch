#pragma once
#include "CoreMinimal.h"
#include "ETrackType.h"
#include "StartCompetitionFsmState.h"
#include "ConfigureAndStartCompetitionFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UConfigureAndStartCompetitionFsmState : public UStartCompetitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETrackType TrackType;
    
public:
    UConfigureAndStartCompetitionFsmState();

};

