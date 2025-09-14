#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ERaceElementPhase -FallbackName=ERaceElementPhase
#include "ClientSynchronizationFsmState.h"
#include "ClientSyncRaceStateFsmState.generated.h"

UCLASS(Abstract, Blueprintable, HideDropdown)
class IGNITIONGAMEPLAY_API UClientSyncRaceStateFsmState : public UClientSynchronizationFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ERaceElementPhase PhaseToSync;
    
    UClientSyncRaceStateFsmState();

};

