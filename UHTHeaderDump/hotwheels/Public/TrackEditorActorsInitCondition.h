#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "TrackEditorActorsInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTrackEditorActorsInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UTrackEditorActorsInitCondition();

};

