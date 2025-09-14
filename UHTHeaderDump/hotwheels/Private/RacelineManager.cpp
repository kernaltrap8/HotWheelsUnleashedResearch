#include "RacelineManager.h"
#include "RacelineNetwork.h"

ARacelineManager::ARacelineManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Network = CreateDefaultSubobject<URacelineNetwork>(TEXT("Network"));
}


