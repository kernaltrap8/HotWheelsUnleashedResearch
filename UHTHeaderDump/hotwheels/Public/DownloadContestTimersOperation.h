#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionLoginOperation -FallbackName=IgnitionLoginOperation
#include "DownloadContestTimersOperation.generated.h"

class UMileNetChallengeServiceV2;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UDownloadContestTimersOperation : public UIgnitionLoginOperation {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMileNetChallengeServiceV2* ChallengeService;
    
public:
    UDownloadContestTimersOperation();

private:
    UFUNCTION(BlueprintCallable)
    void HandleFetchPreviousTimers(bool bSuccess);
    
    UFUNCTION(BlueprintCallable)
    void HandleFetchCurrentTimers(bool bSuccess);
    
};

