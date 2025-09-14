#include "IgnitionPauseComponentPC.h"

UIgnitionPauseComponentPC::UIgnitionPauseComponentPC(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->OwnerPlayerController = NULL;
    this->IsPaused = false;
    this->IsSendPauseRequest = true;
}

void UIgnitionPauseComponentPC::SetPause(bool LocalIsPaused) {
}

void UIgnitionPauseComponentPC::SetPausable(bool IsPausable) {
}

void UIgnitionPauseComponentPC::SendSetPause_Implementation(bool InNewPauseStatus) {
}
bool UIgnitionPauseComponentPC::SendSetPause_Validate(bool InNewPauseStatus) {
    return true;
}

void UIgnitionPauseComponentPC::ReceivePauseRequestAccepted_Implementation(bool InNewPauseStatus) {
}

void UIgnitionPauseComponentPC::OnPauseRequestAccepted_Implementation() {
}


