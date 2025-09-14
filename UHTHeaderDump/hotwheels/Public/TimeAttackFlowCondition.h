#pragma once
#include "CoreMinimal.h"
#include "FsmStateFlowCondition.h"
#include "TimeAttackFlowCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTimeAttackFlowCondition : public UFsmStateFlowCondition {
    GENERATED_BODY()
public:
    UTimeAttackFlowCondition();

};

