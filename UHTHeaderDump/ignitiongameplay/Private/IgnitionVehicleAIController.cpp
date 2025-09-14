#include "IgnitionVehicleAIController.h"

AIgnitionVehicleAIController::AIgnitionVehicleAIController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultBehaviorTree = NULL;
    this->CurrentBehaviorTree = NULL;
}

void AIgnitionVehicleAIController::StartCurrentBehaviorTree(bool ResetParams) {
}

void AIgnitionVehicleAIController::StartBehaviorTree(UBehaviorTree* InBehaviorTree, bool ResetParams) {
}

void AIgnitionVehicleAIController::SetCurrentBehaviorTree(UBehaviorTree* InBehaviorTree) {
}


