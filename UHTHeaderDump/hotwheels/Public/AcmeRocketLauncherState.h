#pragma once
#include "CoreMinimal.h"
#include "EAcmeRocketLauncherStatus.h"
#include "AcmeRocketLauncherState.generated.h"

USTRUCT(Atomic, BlueprintType)
struct FAcmeRocketLauncherState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EAcmeRocketLauncherStatus Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StatusStartTime;
    
    HOTWHEELS_API FAcmeRocketLauncherState();
};

