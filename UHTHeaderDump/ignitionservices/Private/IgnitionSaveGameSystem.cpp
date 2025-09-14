#include "IgnitionSaveGameSystem.h"

UIgnitionSaveGameSystem::UIgnitionSaveGameSystem() {
}

void UIgnitionSaveGameSystem::SaveGameToSlot(UIgnitionSaveGame* SaveGameObject, const FString& SlotName, const int32 UserIndex, bool bAsyncSerialize, const FSaveGameToSlotDelegate& InDelegate) {
}

bool UIgnitionSaveGameSystem::LoadGameFromSlot(UWorld* World, const FString& SlotName, const int32 UserIndex, const FLoadGameFromSlotDelegate& InDelegate) {
    return false;
}

bool UIgnitionSaveGameSystem::DoesSaveGameExist(const FString& SlotName, const int32 UserIndex, const FDoesSaveGameExistDelegate& InDelegate) {
    return false;
}

bool UIgnitionSaveGameSystem::DeleteGameInSlot(const FString& SlotName, const int32 UserIndex, const FDeleteGameInSlotDelegate& InDelegate) {
    return false;
}


