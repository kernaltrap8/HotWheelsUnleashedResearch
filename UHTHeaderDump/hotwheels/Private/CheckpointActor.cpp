#include "CheckpointActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent

ACheckpointActor::ACheckpointActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRootComponent"));
    this->SplineTrackBox = CreateDefaultSubobject<UBoxComponent>(TEXT("SplineTrackBox"));
    this->AudioEventPtr = NULL;
    this->AboveRoadDistance = 1000.00f;
    this->UnderRoadDistance = 50.00f;
    this->UnderGhostRoadDistance = 400.00f;
    this->SplineDistRange = 1000.00f;
    this->SplineTrackBox->SetupAttachment(RootComponent);
}

void ACheckpointActor::OnCheckPointPassed(AIgnitionVehiclePawn* InVehicle, int32 InCheckpointIdx, int32 InCompletedCheckpoints) {
}


