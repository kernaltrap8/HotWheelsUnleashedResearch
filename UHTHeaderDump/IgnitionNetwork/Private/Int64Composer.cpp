#include "Int64Composer.h"

UInt64Composer::UInt64Composer() {
    this->ForPush = true;
    this->Ensure52BitPrecision = false;
}

void UInt64Composer::SetPrecisionMode(bool IsOnly52Bit) {
}

void UInt64Composer::SetMode(bool IsForPush) {
}

bool UInt64Composer::PushValue(int32 Value, int32 nBits) {
    return false;
}

bool UInt64Composer::PopValue(int32 nBits, int32& OutValue) {
    return false;
}

bool UInt64Composer::IsPushMode() const {
    return false;
}

bool UInt64Composer::Is52BitPrecision() const {
    return false;
}

UBPInt64* UInt64Composer::ConvertToInt64(const UInt64Composer* InComposer) {
    return NULL;
}

UInt64Composer* UInt64Composer::ConvertFromInt64(const UBPInt64* InValue) {
    return NULL;
}

void UInt64Composer::Clear() {
}


