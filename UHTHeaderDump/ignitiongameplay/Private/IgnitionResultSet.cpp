#include "IgnitionResultSet.h"

UIgnitionResultSet::UIgnitionResultSet() {
}

void UIgnitionResultSet::ReleaseMemory() {
}

void UIgnitionResultSet::MoveToFirst() {
}

bool UIgnitionResultSet::MoveNext() {
    return false;
}

bool UIgnitionResultSet::IsNull(const FString& Column) const {
    return false;
}

bool UIgnitionResultSet::IsAtEnd() const {
    return false;
}

FString UIgnitionResultSet::GetString(const FString& Column) const {
    return TEXT("");
}

int32 UIgnitionResultSet::GetRecordCount() const {
    return 0;
}

int32 UIgnitionResultSet::GetInt(const FString& Column) const {
    return 0;
}

float UIgnitionResultSet::GetFloat(const FString& Column) const {
    return 0.0f;
}

TMap<FString, TEnumAsByte<EIgnitionDBColumnType::Type>> UIgnitionResultSet::GetColumnNamesAndTypes() const {
    return TMap<FString, TEnumAsByte<EIgnitionDBColumnType::Type>>();
}

TArray<FString> UIgnitionResultSet::GetColumnNames() const {
    return TArray<FString>();
}


