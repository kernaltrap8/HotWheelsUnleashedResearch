#include "ActorFromDataTable.h"

UActorFromDataTable::UActorFromDataTable() {
}

TSoftClassPtr<AActor> UActorFromDataTable::GetActor_Implementation(const UDataTable* ActorsDataTable, const FName& RowId) const {
    return NULL;
}


