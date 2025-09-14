#include "CareerPadItemModel.h"

UCareerPadItemModel::UCareerPadItemModel() {
    this->InnerItem = NULL;
}

void UCareerPadItemModel::RemoveIsNewFlag() {
}

bool UCareerPadItemModel::IsTraversable() const {
    return false;
}

bool UCareerPadItemModel::IsReachable() const {
    return false;
}

bool UCareerPadItemModel::IsNew() const {
    return false;
}

bool UCareerPadItemModel::IsLocked() const {
    return false;
}

bool UCareerPadItemModel::IsHidden() const {
    return false;
}

bool UCareerPadItemModel::IsFullyCompleted() const {
    return false;
}

bool UCareerPadItemModel::IsDLCReleased() const {
    return false;
}

bool UCareerPadItemModel::IsDLCLocked() const {
    return false;
}

bool UCareerPadItemModel::IsDLC() const {
    return false;
}

bool UCareerPadItemModel::IsCompleted() const {
    return false;
}

TSoftObjectPtr<UTexture2D> UCareerPadItemModel::GetTrackTile(const UObject* WorldContextObject) const {
    return NULL;
}

float UCareerPadItemModel::GetSilverTime() const {
    return 0.0f;
}

FText UCareerPadItemModel::GetRewardTexts(const UObject* WorldContextObject) const {
    return FText::GetEmpty();
}

FName UCareerPadItemModel::GetRaceTrackKey() const {
    return NAME_None;
}

FRaceTrack UCareerPadItemModel::GetRaceTrack() const {
    return FRaceTrack{};
}

ECareerPadType UCareerPadItemModel::GetPadType() const {
    return ECareerPadType::UNINITIALIZED;
}

FName UCareerPadItemModel::GetKey() const {
    return NAME_None;
}

FText UCareerPadItemModel::GetHintText(const UObject* WorldContextObject) const {
    return FText::GetEmpty();
}

float UCareerPadItemModel::GetGoldTime() const {
    return 0.0f;
}

FText UCareerPadItemModel::GetFullCompletionText() const {
    return FText::GetEmpty();
}

ECareerEventDenomination UCareerPadItemModel::GetEventType() {
    return ECareerEventDenomination::NONE;
}

FText UCareerPadItemModel::GetEventName(const UObject* WorldContextObject) const {
    return FText::GetEmpty();
}

FName UCareerPadItemModel::GetDLC() const {
    return NAME_None;
}

FString UCareerPadItemModel::GetDescriptionString() const {
    return TEXT("");
}

float UCareerPadItemModel::GetBestLapTime() const {
    return 0.0f;
}

FText UCareerPadItemModel::GetBaseCompletionText() const {
    return FText::GetEmpty();
}

FString UCareerPadItemModel::DebugChildsToStr(bool InShowHidden) const {
    return TEXT("");
}

bool UCareerPadItemModel::CanMoveFromThisPad() const {
    return false;
}


