#include "IgnitionDBFunctionLibrary.h"

UIgnitionDBFunctionLibrary::UIgnitionDBFunctionLibrary() {
}

UIgnitionResultSet* UIgnitionDBFunctionLibrary::QueryWithoutParameters(const UObject* WorldContextObject, const UDataTable* DataTable, const FName& QueryKey) {
    return NULL;
}

UIgnitionResultSet* UIgnitionDBFunctionLibrary::QuerySQLWrapper(const UObject* WorldContextObject, const FString& Query, bool& Success) {
    return NULL;
}

FString UIgnitionDBFunctionLibrary::NamesToSQLList(const TArray<FName>& Array) {
    return TEXT("");
}

void UIgnitionDBFunctionLibrary::GetQueryString(const UDataTable* DataTable, const FName& QueryKey, FString& Query, bool& Found) {
}

FString UIgnitionDBFunctionLibrary::Conv_BoolToSQL(const bool InBool) {
    return TEXT("");
}


