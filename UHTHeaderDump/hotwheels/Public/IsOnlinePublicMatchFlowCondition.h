#pragma once
#include "CoreMinimal.h"
#include "FsmStateFlowCondition.h"
#include "IsOnlinePublicMatchFlowCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UIsOnlinePublicMatchFlowCondition : public UFsmStateFlowCondition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ExcludeSpectator;
    
    UIsOnlinePublicMatchFlowCondition();

};

