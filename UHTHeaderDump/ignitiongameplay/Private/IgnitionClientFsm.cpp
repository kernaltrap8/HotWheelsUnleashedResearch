#include "IgnitionClientFsm.h"

UIgnitionClientFsm::UIgnitionClientFsm() {
    this->AutoTranslateMatchStatesToLabels = false;
}

bool UIgnitionClientFsm::OnMatchStateChanged_Implementation(FName NewMatchState) {
    return false;
}


