#include "MinimapManager.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent

AMinimapManager::AMinimapManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootCompo"));
    this->FocusCompetitor = NULL;
    this->Config = NULL;
    this->DriverIdx = 0;
    this->DebugBranchIdx = -1;
    this->TrackSurfaceType = SurfaceType1;
    this->TrackCompo = NULL;
    this->BorderCompo = NULL;
    this->CaptureActor = NULL;
    this->GhostManager = NULL;
}

void AMinimapManager::Prepare() {
}


