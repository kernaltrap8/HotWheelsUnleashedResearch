#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmContainerState -FallbackName=IgnitionFsmContainerState
#include "IgnitionTimeUploadFSMContainerFSMState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionTimeUploadFSMContainerFSMState : public UIgnitionFsmContainerState {
    GENERATED_BODY()
public:
    UIgnitionTimeUploadFSMContainerFSMState();

};

