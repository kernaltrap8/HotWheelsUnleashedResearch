#pragma once
#include "CoreMinimal.h"
#include "PropertyItem.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONREINFORCE_API FPropertyItem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PropertyPath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRecordStats;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRecordValues;
    
public:
    FPropertyItem();
};

