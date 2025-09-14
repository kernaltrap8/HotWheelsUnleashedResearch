#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "DeleteDownloadedLiveriesFSMState.generated.h"

UCLASS(Blueprintable)
class UDeleteDownloadedLiveriesFSMState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
    UDeleteDownloadedLiveriesFSMState();

};

