#pragma once
#include "CoreMinimal.h"
#include "PlatformToDedicatedSessionStrategy.h"
#include "EpicXPlatformSessionStrategy.generated.h"

UCLASS(Blueprintable, Config=Game)
class IGNITIONONLINE_API UEpicXPlatformSessionStrategy : public UPlatformToDedicatedSessionStrategy {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShouldWaitForServerDirective;
    
public:
    UEpicXPlatformSessionStrategy();

};

