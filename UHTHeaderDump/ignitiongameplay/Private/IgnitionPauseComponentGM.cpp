#include "IgnitionPauseComponentGM.h"

UIgnitionPauseComponentGM::UIgnitionPauseComponentGM(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->IsOnline = false;
}

void UIgnitionPauseComponentGM::SetPause_Implementation(APlayerController* InPCSender, bool InNewPauseStatus) {
}

void UIgnitionPauseComponentGM::OnPlayerJoined(APlayerController* Player) {
}

void UIgnitionPauseComponentGM::OnPauseRequestReceived_Implementation(APlayerController* InPCSender, bool InNewPauseStatus) {
}

void UIgnitionPauseComponentGM::OnlineSetPause_Implementation(APlayerController* InPCSender, bool InNewPauseStatus) {
}

void UIgnitionPauseComponentGM::OfflineSetPause_Implementation(APlayerController* InPCSender, bool InNewPauseStatus) {
}

bool UIgnitionPauseComponentGM::CanSetPause_Implementation(APlayerController* InPCSender, bool InNewPauseStatus) {
    return false;
}


