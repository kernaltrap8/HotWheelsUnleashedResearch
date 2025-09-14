#include "IgnitionResultItem.h"
#include "Net/UnrealNetwork.h"

UIgnitionResultItem::UIgnitionResultItem() {
    this->BestTimesNumber = 1;
    this->bIsDisconnected = false;
    this->bIsAI = false;
}

void UIgnitionResultItem::PrintResult_Implementation() {
}

float UIgnitionResultItem::GetTotalTime() const {
    return 0.0f;
}

int32 UIgnitionResultItem::GetSessionTimeResultNum() const {
    return 0;
}

float UIgnitionResultItem::GetSessionTimeResult(const int32 ResultIndex) const {
    return 0.0f;
}

int32 UIgnitionResultItem::GetBestTimeResultNum() const {
    return 0;
}

float UIgnitionResultItem::GetBestTimeResult(const int32 ResultIndex) const {
    return 0.0f;
}

void UIgnitionResultItem::Clear_Implementation() {
}

bool UIgnitionResultItem::AddTimeResult(const float Time) {
    return false;
}

void UIgnitionResultItem::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIgnitionResultItem, CompetitorId);
    DOREPLIFETIME(UIgnitionResultItem, bIsDisconnected);
    DOREPLIFETIME(UIgnitionResultItem, bIsAI);
    DOREPLIFETIME(UIgnitionResultItem, BestTimes);
    DOREPLIFETIME(UIgnitionResultItem, SessionTimes);
}


