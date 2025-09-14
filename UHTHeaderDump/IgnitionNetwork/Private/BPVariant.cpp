#include "BPVariant.h"

UBPVariant::UBPVariant() {
}

void UBPVariant::SetValue(const UBPVariant* Value) {
}

void UBPVariant::SetStringValue(const FString& InData) {
}

void UBPVariant::SetIntValue(int32 InData) {
}

void UBPVariant::SetInt64Value(const UBPInt64* InValue) {
}

void UBPVariant::SetFloatValue(float InData) {
}

void UBPVariant::SetBoolValue(bool InData) {
}

TEnumAsByte<EVariantType::Type> UBPVariant::GetType() const {
    return EVariantType::Empty;
}

void UBPVariant::GetStringValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, FString& OutData) {
}

void UBPVariant::GetIntValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, int32& OutData) {
}

void UBPVariant::GetInt64Value(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, UBPInt64*& OutData) {
}

void UBPVariant::GetFloatValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, float& OutData) {
}

void UBPVariant::GetBoolValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, bool& OutData) {
}


