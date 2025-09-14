#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "UGCLiveryContestRepeatTimersDownloadCheckFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UUGCLiveryContestRepeatTimersDownloadCheckFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedDownloadTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedSkipDownloadTransition;
    
public:
    UUGCLiveryContestRepeatTimersDownloadCheckFsmState();

};

