#pragma once
#include "CoreMinimal.h"
#include "FsmStateFlowCondition.h"
#include "DedicatedServerFlowCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UDedicatedServerFlowCondition : public UFsmStateFlowCondition {
    GENERATED_BODY()
public:
    UDedicatedServerFlowCondition();

};

