#pragma once
#include "CoreMinimal.h"
#include "FsmStateFlowCondition.h"
#include "TrackEditorCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTrackEditorCondition : public UFsmStateFlowCondition {
    GENERATED_BODY()
public:
    UTrackEditorCondition();

};

