#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "DLCSeasonTimerExpiredDelegate.h"
#include "QuestTimerExpiredDelegate.h"
#include "RacingSeasonTimerData.h"
#include "RacingSeasonTimerExpiredDelegate.h"
#include "RacingSeasonTimerManager.generated.h"

class URacingSeasonTimerManager;

UCLASS(Blueprintable)
class HOTWHEELS_API URacingSeasonTimerManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRacingSeasonTimerExpired OnRacingSeasonTimerExpiredDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDLCSeasonTimerExpired OnDLCSeasonTimerExpiredDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FQuestTimerExpired OnQuestTimerExpiredDelegate;
    
    URacingSeasonTimerManager();

    UFUNCTION(BlueprintPure)
    bool IsLastQuestCompletedTimestampInThePast(int64 InLastCompletedQuestTimestampInDays) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCurrentRacingSeasonTimerExpired() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCurrentDLCSeasonTimerExpired() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCurrenQuestTimerExpired() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetCurrentRacingSeasonTimer(FRacingSeasonTimerData& OutData, bool bRefresh);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetCurrentQuestTimer(FRacingSeasonTimerData& OutData);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetCurrentDLCSeasonTimer(FRacingSeasonTimerData& OutData, bool bRefresh);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static URacingSeasonTimerManager* Get();
    
};

