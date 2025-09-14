#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "TrackCollisionsReadyCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTrackCollisionsReadyCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UTrackCollisionsReadyCondition();

};

