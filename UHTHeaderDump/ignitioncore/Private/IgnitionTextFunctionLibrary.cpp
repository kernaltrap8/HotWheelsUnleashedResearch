#include "IgnitionTextFunctionLibrary.h"

UIgnitionTextFunctionLibrary::UIgnitionTextFunctionLibrary() {
}

FText UIgnitionTextFunctionLibrary::ToUpper(const FText& Text) {
    return FText::GetEmpty();
}

FText UIgnitionTextFunctionLibrary::ToLower(const FText& Text) {
    return FText::GetEmpty();
}

void UIgnitionTextFunctionLibrary::StableSortByTexts(TArray<FKeyTextPairStruct>& Array, const bool Reversed) {
}

FText UIgnitionTextFunctionLibrary::LocalizeString(const FString& TextID) {
    return FText::GetEmpty();
}

FText UIgnitionTextFunctionLibrary::GetLocalizedOrdinalSuffix(int32 Position) {
    return FText::GetEmpty();
}

FString UIgnitionTextFunctionLibrary::GetEllipsizedString(const FString& inString, int32 MaxCharacterWidth) {
    return TEXT("");
}

FText UIgnitionTextFunctionLibrary::GetCustomTextFromFile(const FString& CustomTextKey) {
    return FText::GetEmpty();
}

FText UIgnitionTextFunctionLibrary::FormatTimespan(FTimespan Timespan) {
    return FText::GetEmpty();
}

FText UIgnitionTextFunctionLibrary::FormatTimeMilliseconds(int32 Time, bool IncludeMilliSeconds, bool IncludeHours) {
    return FText::GetEmpty();
}

FText UIgnitionTextFunctionLibrary::FormatTimeHMS(float Time, bool IncludeSeconds) {
    return FText::GetEmpty();
}

FText UIgnitionTextFunctionLibrary::FormatTimeDelta(float Time, bool IncludeMilliSeconds, bool IncludeMinutes) {
    return FText::GetEmpty();
}

FText UIgnitionTextFunctionLibrary::FormatTime(float Time, bool IncludeMilliSeconds, bool IncludeHours) {
    return FText::GetEmpty();
}

FText UIgnitionTextFunctionLibrary::FormatSpeed(float Speed) {
    return FText::GetEmpty();
}

FText UIgnitionTextFunctionLibrary::FormatDateTime(FDateTime DateTime) {
    return FText::GetEmpty();
}

FText UIgnitionTextFunctionLibrary::DateTimeToFormat(FDateTime InDateTime, const FString& FormatDataID) {
    return FText::GetEmpty();
}

FText UIgnitionTextFunctionLibrary::ApplyTextCase(const FText& Text, ETextCase ETextCase) {
    return FText::GetEmpty();
}


