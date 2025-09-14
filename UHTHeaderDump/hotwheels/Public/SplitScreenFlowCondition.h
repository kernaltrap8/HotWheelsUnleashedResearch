#pragma once
#include "CoreMinimal.h"
#include "FsmStateFlowCondition.h"
#include "SplitScreenFlowCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API USplitScreenFlowCondition : public UFsmStateFlowCondition {
    GENERATED_BODY()
public:
    USplitScreenFlowCondition();

};

