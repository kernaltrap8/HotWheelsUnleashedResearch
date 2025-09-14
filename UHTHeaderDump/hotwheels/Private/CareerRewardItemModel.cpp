#include "CareerRewardItemModel.h"

UCareerRewardItemModel::UCareerRewardItemModel() {
}

FText UCareerRewardItemModel::GetTypeText(const UObject* WorldContextObject) const {
    return FText::GetEmpty();
}

ECareerRewardType UCareerRewardItemModel::GetType(const UObject* WorldContextObject) const {
    return ECareerRewardType::NONE;
}

TSoftObjectPtr<UTexture2D> UCareerRewardItemModel::GetPictureSmall(const UObject* WorldContextObject) const {
    return NULL;
}

TSoftObjectPtr<UTexture2D> UCareerRewardItemModel::GetPicture(const UObject* WorldContextObject) const {
    return NULL;
}

FText UCareerRewardItemModel::GetDescription(const UObject* WorldContextObject) const {
    return FText::GetEmpty();
}

TSoftObjectPtr<UTexture2D> UCareerRewardItemModel::GetBackground(const UObject* WorldContextObject) const {
    return NULL;
}

int32 UCareerRewardItemModel::GetAmount(const UObject* WorldContextObject) const {
    return 0;
}


