#include "GameCompetitor.h"
#include "GameCompetitorDataComponent.h"
#include "GameVehicleCustomizationDataComponent.h"

AGameCompetitor::AGameCompetitor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CompetitorData = CreateDefaultSubobject<UGameCompetitorDataComponent>(TEXT("CompetitorDataComponent"));
    this->VehicleCustomizationData = CreateDefaultSubobject<UGameVehicleCustomizationDataComponent>(TEXT("BikeCustomizationDataComponent"));
}


