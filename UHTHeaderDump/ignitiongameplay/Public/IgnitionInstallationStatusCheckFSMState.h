#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "IgnitionInstallationStatusCheckFSMState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionInstallationStatusCheckFSMState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UIgnitionInstallationStatusCheckFSMState();

};

