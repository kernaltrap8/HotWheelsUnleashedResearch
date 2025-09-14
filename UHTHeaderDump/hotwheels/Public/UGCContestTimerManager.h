#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "UGCContestTimerData.h"
#include "UGCContestTimerManager.generated.h"

class UUGCContestTimerManager;

UCLASS(Blueprintable)
class HOTWHEELS_API UUGCContestTimerManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FUGCContestTimerData> PastLiveryContestTimers;
    
public:
    UUGCContestTimerManager();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UUGCContestTimerManager* Get();
    
};

