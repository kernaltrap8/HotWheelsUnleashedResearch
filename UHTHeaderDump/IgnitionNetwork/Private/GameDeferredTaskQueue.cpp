#include "GameDeferredTaskQueue.h"

UGameDeferredTaskQueue::UGameDeferredTaskQueue() {
}

void UGameDeferredTaskQueue::OnSessionDestroyed(const FName& SubSystemName, const FName& Session, bool bSuccessful) {
}

void UGameDeferredTaskQueue::OnPreLoadMap(const FString& Map) {
}

void UGameDeferredTaskQueue::OnPreClientTravel(const FString& PendingURL, TEnumAsByte<ETravelType> TravelType, bool bIsSeamlessTravel) {
}

void UGameDeferredTaskQueue::OnPostLoadMap(UWorld* World) {
}


