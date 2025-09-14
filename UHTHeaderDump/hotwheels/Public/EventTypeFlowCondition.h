#pragma once
#include "CoreMinimal.h"
#include "EEventType.h"
#include "FsmStateFlowCondition.h"
#include "EventTypeFlowCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UEventTypeFlowCondition : public UFsmStateFlowCondition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EEventType> AcceptedEventTypesList;
    
    UEventTypeFlowCondition();

};

