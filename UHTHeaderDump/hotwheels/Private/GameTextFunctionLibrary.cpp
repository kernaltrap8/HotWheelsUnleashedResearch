#include "GameTextFunctionLibrary.h"

UGameTextFunctionLibrary::UGameTextFunctionLibrary() {
}

void UGameTextFunctionLibrary::RetrieveVehicleInfo(UObject* WorldContextObject, const FName& InVehicleKey, FString& OutVehicleNameID, FText& OutVehicleYear, FString& OutVehicleSeriesID, FName& OutManufacturerID, int32& OutDefaultRarityIndex, int32& OutSerialNumber) {
}

FText UGameTextFunctionLibrary::LocalizeUnknownItemTextIDWithSpaces(const FString& InTextId) {
    return FText::GetEmpty();
}

FText UGameTextFunctionLibrary::LocalizeUnknownItemTextID(const FString& InTextId) {
    return FText::GetEmpty();
}

bool UGameTextFunctionLibrary::IsLocalizationUsingInches(const UObject* InWorldContextObject) {
    return false;
}

FText UGameTextFunctionLibrary::FormatTextAsFraction(const FText& Numerator, const FText& Denominator) {
    return FText::GetEmpty();
}

FText UGameTextFunctionLibrary::FormatDate(int32 Day, int32 Month, int32 Year) {
    return FText::GetEmpty();
}

void UGameTextFunctionLibrary::FloatToTimeFormatHours(float InTime, FText& OutHours, FText& OutMin, FText& OutSec) {
}

void UGameTextFunctionLibrary::FloatToTimeFormat(float InTime, FText& OutMin, FText& OutSec, FText& OutMillSec) {
}

float UGameTextFunctionLibrary::ConvertRealCmToRealInches(float RealCmDistance) {
    return 0.0f;
}

float UGameTextFunctionLibrary::ConvertEngineCmToRealInches(float EngineWorldCmDistance) {
    return 0.0f;
}

float UGameTextFunctionLibrary::ConvertEngineCmToRealCm(float EngineWorldCmDistance) {
    return 0.0f;
}


