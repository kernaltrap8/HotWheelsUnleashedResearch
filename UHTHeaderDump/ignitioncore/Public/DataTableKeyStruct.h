#pragma once
#include "CoreMinimal.h"
#include "DataTableKeyStruct.generated.h"

class UDataTable;

USTRUCT(BlueprintType)
struct FDataTableKeyStruct {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UDataTable> DataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Key;
    
    IGNITIONCORE_API FDataTableKeyStruct();
};

