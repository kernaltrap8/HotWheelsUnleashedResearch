#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ServerTrackSelectionFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UServerTrackSelectionFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UServerTrackSelectionFsmState();

};

