#pragma once
#include "CoreMinimal.h"
#include "FsmStateFlowCondition.h"
#include "IsPlatformFlowCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UIsPlatformFlowCondition : public UFsmStateFlowCondition {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Platform;
    
public:
    UIsPlatformFlowCondition();

};

