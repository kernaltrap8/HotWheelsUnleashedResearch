#include "LocalDLCInfoRetrieverFromDB.h"

ULocalDLCInfoRetrieverFromDB::ULocalDLCInfoRetrieverFromDB() {
    this->Query = TEXT("SELECT * FROM DLC");
}


