#pragma once
#include "CoreMinimal.h"
#include "WaitPlayerSlot.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONNETWORK_API FWaitPlayerSlot {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PlayerId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsReady;
    
    FWaitPlayerSlot();
};

