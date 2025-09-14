#include "IgnitionPenaltyComponent.h"

UIgnitionPenaltyComponent::UIgnitionPenaltyComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUseGainTimePercentageCondition = false;
    this->bUseGainSpaceCondition = false;
    this->bCheckFall = false;
    this->bCheckCollision = false;
    this->bCheckMaterials = false;
    this->bShowDebugDrawer = false;
    this->OutOfBordersTolerance = 100.00f;
    this->MinSplineCurvature = 0.00f;
    this->MaxGainTimePercentage = 0.90f;
    this->MinGainTime = 0.10f;
    this->MaxGainSpace = 3000.00f;
    this->TimePenaltyMultiplier = 1.00f;
    this->MinCollisionForceThreshold = -1.00f;
}

void UIgnitionPenaltyComponent::OnVehicleCollide(UPrimitiveComponent* InMyComp, AActor* InOther, UPrimitiveComponent* InOtherComp, bool InSelfMoved, FVector InHitLocation, FVector InHitNormal, FVector InNormalImpulse, const FHitResult& InHit) {
}

void UIgnitionPenaltyComponent::OnOverlapInvalidationSpline(AIgnitionVehiclePawn* Vehicle) {
}


