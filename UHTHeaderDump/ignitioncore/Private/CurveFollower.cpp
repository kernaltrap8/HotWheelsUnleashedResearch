#include "CurveFollower.h"

UCurveFollower::UCurveFollower() {
    this->IsValid = false;
    this->Curve = NULL;
    this->CurveDistance = 0.00f;
}

void UCurveFollower::TrackPosition(FVector InPosition, float DeltaTime, const float SideToNormalProjectionTheshold) {
}

void UCurveFollower::SelectCurve(const UCurve* InCurve) {
}

void UCurveFollower::Reset(FVector InPosition, float InDistance, const float SideToNormalProjectionTheshold) {
}

FTransform UCurveFollower::GetTransformOnCurve() const {
    return FTransform{};
}

FVector2D UCurveFollower::GetBordersAtOffset(float InOffset) const {
    return FVector2D{};
}

FVector2D UCurveFollower::GetBordersAtDistance(float InDistance) const {
    return FVector2D{};
}


