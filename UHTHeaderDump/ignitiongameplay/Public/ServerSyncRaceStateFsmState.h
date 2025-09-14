#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ERaceElementPhase -FallbackName=ERaceElementPhase
#include "ServerSynchronizationFsmState.h"
#include "ServerSyncRaceStateFsmState.generated.h"

UCLASS(Abstract, Blueprintable, HideDropdown)
class IGNITIONGAMEPLAY_API UServerSyncRaceStateFsmState : public UServerSynchronizationFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ERaceElementPhase PhaseToSync;
    
    UServerSyncRaceStateFsmState();

};

