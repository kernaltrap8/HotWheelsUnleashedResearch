#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "EBlindBoxAction.h"
#include "BlindBoxActionExecutionFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UBlindBoxActionExecutionFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ErrorTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EBlindBoxAction BlindBoxAction;
    
public:
    UBlindBoxActionExecutionFsmState();

};

