#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionLoginOperation -FallbackName=IgnitionLoginOperation
#include "DownloadRacingSeasonTimersOperation.generated.h"

class UMileNetChallengeServiceV2;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UDownloadRacingSeasonTimersOperation : public UIgnitionLoginOperation {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMileNetChallengeServiceV2* ChallengeService;
    
public:
    UDownloadRacingSeasonTimersOperation();

private:
    UFUNCTION(BlueprintCallable)
    void HandleFetchPreviousTimers(bool bSuccess);
    
    UFUNCTION(BlueprintCallable)
    void HandleFetchCurrentTimers(bool bSuccess);
    
};

