#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "IgnitionDBFunctionLibrary.generated.h"

class UDataTable;
class UIgnitionResultSet;
class UObject;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionDBFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionDBFunctionLibrary();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UIgnitionResultSet* QueryWithoutParameters(const UObject* WorldContextObject, const UDataTable* DataTable, const FName& QueryKey);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UIgnitionResultSet* QuerySQLWrapper(const UObject* WorldContextObject, const FString& Query, bool& Success);
    
    UFUNCTION(BlueprintCallable)
    static FString NamesToSQLList(const TArray<FName>& Array);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetQueryString(const UDataTable* DataTable, const FName& QueryKey, FString& Query, bool& Found);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString Conv_BoolToSQL(const bool InBool);
    
};

