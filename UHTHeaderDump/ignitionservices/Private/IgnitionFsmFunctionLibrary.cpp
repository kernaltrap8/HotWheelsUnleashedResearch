#include "IgnitionFsmFunctionLibrary.h"
#include "Templates/SubclassOf.h"

UIgnitionFsmFunctionLibrary::UIgnitionFsmFunctionLibrary() {
}

bool UIgnitionFsmFunctionLibrary::DefineFsmTransition(UIgnitionFsm* fsm, FName StartStateName, FName Transition, FName DestStateName) {
    return false;
}

bool UIgnitionFsmFunctionLibrary::DefineFsmState(UIgnitionFsm* fsm, FName NewStateName, TSubclassOf<UIgnitionFsmState> NewState) {
    return false;
}

bool UIgnitionFsmFunctionLibrary::DefineFsmLabel(UIgnitionFsm* fsm, FName Label, FName DestStateName) {
    return false;
}

bool UIgnitionFsmFunctionLibrary::DefineFsmEntryPoint(UIgnitionFsm* fsm, FName DefaultEntryPoint) {
    return false;
}


