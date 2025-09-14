#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "FsmStateFlowCondition.generated.h"

UCLASS(Abstract, Blueprintable, DefaultToInstanced, EditInlineNew)
class HOTWHEELS_API UFsmStateFlowCondition : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UFsmStateFlowCondition();

};

