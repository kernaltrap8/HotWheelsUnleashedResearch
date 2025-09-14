#pragma once
#include "CoreMinimal.h"
#include "EDLCDetailType.h"
#include "DLCDetailData.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FDLCDetailData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Key;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DLCKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EDLCDetailType DetailType;
    
    FDLCDetailData();
};

