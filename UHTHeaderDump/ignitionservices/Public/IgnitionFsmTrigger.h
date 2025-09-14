#pragma once
#include "CoreMinimal.h"
#include "ETriggerType.h"
#include "IgnitionFsmTrigger.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionFsmTrigger {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETriggerType Type;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Value;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Priority;
    
    IGNITIONSERVICES_API FIgnitionFsmTrigger();
};

