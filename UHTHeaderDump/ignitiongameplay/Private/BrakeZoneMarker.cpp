#include "BrakeZoneMarker.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DecalComponent -FallbackName=DecalComponent

ABrakeZoneMarker::ABrakeZoneMarker(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BrakeAreaLenght = 5000.00f;
    this->PerfectBrakeDevelopmentPoints = 1000;
    this->EarlyBrakeDevelopmentPoints = 500;
    this->DecalObj = CreateDefaultSubobject<UDecalComponent>(TEXT("Decal"));
    this->DecalObj->SetupAttachment(RootComponent);
}


