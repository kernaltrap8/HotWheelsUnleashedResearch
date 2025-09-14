#include "IgnitionLandscapeMipsGenerator.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionLandscapeDataComponent -FallbackName=IgnitionLandscapeDataComponent
#include "IgnitionLandscapeEditDataComponent.h"

AIgnitionLandscapeMipsGenerator::AIgnitionLandscapeMipsGenerator(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->LandscapeDataComp = CreateDefaultSubobject<UIgnitionLandscapeDataComponent>(TEXT("LandscapeData"));
    this->EditDataComponent = CreateDefaultSubobject<UIgnitionLandscapeEditDataComponent>(TEXT("EditDataComponent"));
    this->TickInEditor = false;
    this->bInitialized = false;
    this->bDoneOnce = false;
    this->TileComposite = NULL;
    this->HeightmapWhole = NULL;
    this->HeightmapScratch = NULL;
    this->HeightmapSource = NULL;
}

void AIgnitionLandscapeMipsGenerator::DoWork(bool bForceUpdate) {
}


