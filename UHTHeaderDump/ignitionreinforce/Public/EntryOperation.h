#pragma once
#include "CoreMinimal.h"
#include "EntryOperation.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONREINFORCE_API FEntryOperation {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName OpName;
    
    FEntryOperation();
};

