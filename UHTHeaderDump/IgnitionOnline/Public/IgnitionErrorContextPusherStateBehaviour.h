#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "EErrorHandlerState.h"
#include "IgnitionErrorContextPusherStateBehaviour.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONONLINE_API UIgnitionErrorContextPusherStateBehaviour : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EErrorHandlerState TargetState;
    
public:
    UIgnitionErrorContextPusherStateBehaviour();

};

