#include "TrackEditorSpeedLanesManager.h"
#include "Net/UnrealNetwork.h"

ATrackEditorSpeedLanesManager::ATrackEditorSpeedLanesManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->PatternChangeTime = 15.00f;
    this->PatternTransitionTime = 5.00f;
    this->BlinkPeriod = 0.00f;
    this->SpeedLaneMPC = NULL;
    this->BlinkParameter = TEXT("BlinkFactor");
    this->CurrentPatternIndex = 0;
    this->NextPatternIndex = 0;
}

void ATrackEditorSpeedLanesManager::OnRep_PatternChange() {
}

void ATrackEditorSpeedLanesManager::OnRep_NextPatternChange() {
}

void ATrackEditorSpeedLanesManager::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATrackEditorSpeedLanesManager, CurrentPatternIndex);
    DOREPLIFETIME(ATrackEditorSpeedLanesManager, NextPatternIndex);
}


