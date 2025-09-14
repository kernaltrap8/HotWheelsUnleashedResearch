#include "LapCurveFollower.h"

ULapCurveFollower::ULapCurveFollower() {
    this->CurveFollower = NULL;
    this->Lap = 0;
    this->BackTracked = false;
    this->Start = 0.00f;
    this->Finish = 0.00f;
    this->LapDistance = 0.00f;
    this->LapDistancePercentage = 0.00f;
    this->LapLength = 0.00f;
    this->ClosedLoop = false;
}

void ULapCurveFollower::TrackPosition(float DeltaTime) {
}

void ULapCurveFollower::Reset() {
}

void ULapCurveFollower::Initialize(const UCurveFollower* InCurveFollower, float InStart, float InFinish) {
}


