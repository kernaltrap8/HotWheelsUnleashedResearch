#pragma once
#include "CoreMinimal.h"
#include "FsmStateFlowCondition.h"
#include "InviteToCreateActivityFlowCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UInviteToCreateActivityFlowCondition : public UFsmStateFlowCondition {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ActivityID;
    
public:
    UInviteToCreateActivityFlowCondition();

};

