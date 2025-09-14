#include "SplitScreenManagePlayersFsmStateBehaviour.h"

USplitScreenManagePlayersFsmStateBehaviour::USplitScreenManagePlayersFsmStateBehaviour() {
    this->NumberOfLocalPlayer = 2;
    this->BehaviourExecutionMode = USplitScreenManagePlayersFsmStateBehaviourCommandType::EOnEnter;
    this->OperationMode = USplitScreenManagePlayerCommandType::ECreatePlayers;
}


