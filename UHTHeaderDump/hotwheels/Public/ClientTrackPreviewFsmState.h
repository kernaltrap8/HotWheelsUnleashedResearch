#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientTrackPreviewFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UClientTrackPreviewFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UClientTrackPreviewFsmState();

};

