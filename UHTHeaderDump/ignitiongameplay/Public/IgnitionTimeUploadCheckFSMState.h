#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "IgnitionTimeUploadCheckFSMState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionTimeUploadCheckFSMState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UIgnitionTimeUploadCheckFSMState();

};

