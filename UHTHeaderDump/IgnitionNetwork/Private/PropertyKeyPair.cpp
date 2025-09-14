#include "PropertyKeyPair.h"
#include "BPVariant.h"

UPropertyKeyPair::UPropertyKeyPair() {
    this->Data = CreateDefaultSubobject<UBPVariant>(TEXT("Data"));
}

void UPropertyKeyPair::SetVariant(UBPVariant* InData) {
}

void UPropertyKeyPair::SetStringValue(const FString& InData) {
}

void UPropertyKeyPair::SetIntValue(int32 InData) {
}

void UPropertyKeyPair::SetInt64Value(const UBPInt64* InValue) {
}

void UPropertyKeyPair::SetFloatValue(float InData) {
}

void UPropertyKeyPair::SetBoolValue(bool InData) {
}

UBPVariant* UPropertyKeyPair::GetVariant() {
    return NULL;
}

TEnumAsByte<EVariantType::Type> UPropertyKeyPair::GetType() const {
    return EVariantType::Empty;
}

void UPropertyKeyPair::GetStringValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, FString& OutData) {
}

FName UPropertyKeyPair::GetKey() const {
    return NAME_None;
}

void UPropertyKeyPair::GetIntValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, int32& OutData) {
}

void UPropertyKeyPair::GetInt64Value(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, UBPInt64*& OutData) {
}

void UPropertyKeyPair::GetFloatValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, float& OutData) {
}

void UPropertyKeyPair::GetBoolValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, bool& OutData) {
}

UPropertyKeyPair* UPropertyKeyPair::ConstructInt(FName PropertyKey, int32 Value, UObject* Outer) {
    return NULL;
}

UPropertyKeyPair* UPropertyKeyPair::ConstructFloat(FName PropertyKey, float Value, UObject* Outer) {
    return NULL;
}

UPropertyKeyPair* UPropertyKeyPair::Construct(FName PropertyKey, UObject* Outer) {
    return NULL;
}


