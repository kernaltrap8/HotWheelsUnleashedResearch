#pragma once
#include "CoreMinimal.h"
#include "EOctopusStatus.h"
#include "OctopusState.generated.h"

USTRUCT(Atomic, BlueprintType)
struct FOctopusState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EOctopusStatus Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StatusStartTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PatternIdx;
    
    HOTWHEELS_API FOctopusState();
};

