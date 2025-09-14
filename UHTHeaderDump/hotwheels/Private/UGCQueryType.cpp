#include "UGCQueryType.h"

UUGCQueryType::UUGCQueryType() {
    this->PageSize = 0;
    this->CacheDestination = EUGCCacheDestination::UserUGC;
    this->bSaveNumberOfElementsForFutureQueries = false;
}


