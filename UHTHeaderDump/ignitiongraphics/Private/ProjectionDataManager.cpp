#include "ProjectionDataManager.h"

UProjectionDataManager::UProjectionDataManager() {
    this->ProjectionDataConveterClass = NULL;
    this->ProjectionDataRetrieverClass = NULL;
    this->ProjectionDataConverter = NULL;
    this->ProjectionDataRetriever = NULL;
}

UProjectionDataManager* UProjectionDataManager::Get() {
    return NULL;
}


