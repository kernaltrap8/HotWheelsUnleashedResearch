#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=ESaveOperationResult -FallbackName=ESaveOperationResult
#include "SlotLoadFailedResult.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FSlotLoadFailedResult {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SlotName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CompleteSlotName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESaveOperationResult OperationResult;
    
    FSlotLoadFailedResult();
};

