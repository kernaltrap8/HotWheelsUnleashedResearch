#include "AITrainingComponent.h"
#include "RaceReinfocementSession.h"

UAITrainingComponent::UAITrainingComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RaceBehaviorTree = NULL;
    this->TurnOnDelay = 0.00f;
    this->RaceReinforcementSessionClass = URaceReinfocementSession::StaticClass();
    this->AIControllerClass = NULL;
    this->bUpdateInTickFunction = true;
    this->ReinfocementSession = NULL;
    this->AIGuidanceSpline = NULL;
    this->NormalTrackSpline = NULL;
}

void UAITrainingComponent::OnVehicleCollision(UPrimitiveComponent* InMyComp, AActor* InOther, UPrimitiveComponent* InOtherComp, bool InSelfMoved, FVector InHitLocation, FVector InHitNormal, FVector InNormalImpulse, const FHitResult& InHit) {
}

void UAITrainingComponent::OnStartEpisode(const TArray<AIgnitionVehiclePawn*>& InVehicles, const URaceEpisodeConfigData* NeuralData) {
}

void UAITrainingComponent::OnEndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed) {
}


