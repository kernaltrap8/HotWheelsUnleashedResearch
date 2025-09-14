#include "RacingSeasonTimerManager.h"

URacingSeasonTimerManager::URacingSeasonTimerManager() {
}

bool URacingSeasonTimerManager::IsLastQuestCompletedTimestampInThePast(int64 InLastCompletedQuestTimestampInDays) const {
    return false;
}

bool URacingSeasonTimerManager::IsCurrentRacingSeasonTimerExpired() const {
    return false;
}

bool URacingSeasonTimerManager::IsCurrentDLCSeasonTimerExpired() const {
    return false;
}

bool URacingSeasonTimerManager::IsCurrenQuestTimerExpired() const {
    return false;
}

bool URacingSeasonTimerManager::GetCurrentRacingSeasonTimer(FRacingSeasonTimerData& OutData, bool bRefresh) {
    return false;
}

bool URacingSeasonTimerManager::GetCurrentQuestTimer(FRacingSeasonTimerData& OutData) {
    return false;
}

bool URacingSeasonTimerManager::GetCurrentDLCSeasonTimer(FRacingSeasonTimerData& OutData, bool bRefresh) {
    return false;
}

URacingSeasonTimerManager* URacingSeasonTimerManager::Get() {
    return NULL;
}


