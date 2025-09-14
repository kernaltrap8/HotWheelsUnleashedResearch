#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientTrackEditorSelectDefaultVehicleFsmState.generated.h"

UCLASS(Blueprintable)
class UClientTrackEditorSelectDefaultVehicleFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UClientTrackEditorSelectDefaultVehicleFsmState();

};

