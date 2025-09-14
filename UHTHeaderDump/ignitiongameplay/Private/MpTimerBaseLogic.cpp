#include "MpTimerBaseLogic.h"

UMpTimerBaseLogic::UMpTimerBaseLogic() {
    this->bCheckForPlayerReady = true;
    this->bHandleAllTimers = false;
}

void UMpTimerBaseLogic::UnbindEvents_Implementation() {
}

void UMpTimerBaseLogic::SetTimerIds(const TArray<FName>& InTimerIds) {
}

void UMpTimerBaseLogic::Refresh_Implementation() {
}

void UMpTimerBaseLogic::OnTimerActivation_Implementation(const FName& InActiveTimerId) {
}

void UMpTimerBaseLogic::NativeRefresh() {
}

bool UMpTimerBaseLogic::IsTimerVisible() {
    return false;
}

void UMpTimerBaseLogic::HandleGameStateChanged_Implementation() {
}

TArray<FName> UMpTimerBaseLogic::GetTimerIds() {
    return TArray<FName>();
}

float UMpTimerBaseLogic::GetTimerDuration() {
    return 0.0f;
}

FName UMpTimerBaseLogic::GetActiveTimerId() const {
    return NAME_None;
}

void UMpTimerBaseLogic::BindEvents_Implementation() {
}


