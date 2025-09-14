#include "MpSessionListBaseLogic.h"

UMpSessionListBaseLogic::UMpSessionListBaseLogic() {
    this->Sorter = NULL;
    this->SessionResultWidgetType = NULL;
    this->CurrentSessionResultWidget = NULL;
}


void UMpSessionListBaseLogic::Refresh() {
}

void UMpSessionListBaseLogic::HandleSessionsRefresh_Implementation() {
}

void UMpSessionListBaseLogic::HandleSessionResultWidgetFocusChanged_Implementation(UIgnitionButtonUserWidget* SessionResultWidget, bool bHasFocus) {
}

void UMpSessionListBaseLogic::HandleSessionResultWidgetClicked_Implementation(UIgnitionButtonUserWidget* SessionResultWidget) {
}

void UMpSessionListBaseLogic::HandleRefreshSessions_Implementation() {
}

void UMpSessionListBaseLogic::HandleFindSessionsSuccess(const TArray<FBlueprintSessionResult>& FoundSessionResults) {
}

void UMpSessionListBaseLogic::HandleFindSessionsFailure() {
}

FBlueprintSessionResult UMpSessionListBaseLogic::GetSessionResult(UIgnitionButtonUserWidget* SessionResultWidget) const {
    return FBlueprintSessionResult{};
}

UIgnitionButtonUserWidget* UMpSessionListBaseLogic::GetCurrentSessionResultWidget() const {
    return NULL;
}

FBlueprintSessionResult UMpSessionListBaseLogic::GetCurrentSessionResult() const {
    return FBlueprintSessionResult{};
}

void UMpSessionListBaseLogic::FillSessionResultWidget_Implementation(UIgnitionButtonUserWidget* SessionResultWidget, const FBlueprintSessionResult& SessionResult) {
}



