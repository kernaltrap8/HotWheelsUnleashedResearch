#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "MpInvalidateInviteFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UMpInvalidateInviteFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UMpInvalidateInviteFsmState();

};

