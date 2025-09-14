#pragma once
#include "CoreMinimal.h"
#include "FsmStateFlowCondition.h"
#include "OnlineFlowCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UOnlineFlowCondition : public UFsmStateFlowCondition {
    GENERATED_BODY()
public:
    UOnlineFlowCondition();

};

