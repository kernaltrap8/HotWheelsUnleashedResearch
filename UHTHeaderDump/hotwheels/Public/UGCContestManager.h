#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "UGCContestManager.generated.h"

UCLASS(Blueprintable)
class UUGCContestManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UUGCContestManager();

protected:
    UFUNCTION(BlueprintCallable)
    void OnContestTimerRetrieved(const FName& ContestKey);
    
    UFUNCTION(BlueprintCallable)
    void OnContestTimerExpired(const FName& ContestKey);
    
    UFUNCTION(BlueprintCallable)
    void OnContestDataRetrievalCompletedCallback();
    
};

