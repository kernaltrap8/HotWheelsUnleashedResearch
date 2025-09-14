#include "SpiderVehicleWebGeneratorMark3.h"

USpiderVehicleWebGeneratorMark3::USpiderVehicleWebGeneratorMark3() {
    this->Circles = 1;
    this->CircleStartAngleMaxDeg = 0.00f;
    this->AngleStepMinDeg = 10.00f;
    this->AngleStepMaxDeg = 30.00f;
    this->SkipProb = 0.00f;
    this->GroundRadialDistProb = 0.50f;
    this->GroundRadialBoxDistProb = 1.00f;
    this->GroundDistMin = 50.00f;
    this->GroundDistMax = 200.00f;
    this->BaseOnVehicleProb = 1.00f;
    this->FanAngularProb = 0.00f;
    this->FanMinDist = 30.00f;
    this->FanMaxDist = 60.00f;
    this->FanMinAngleDeg = 30.00f;
    this->FanMaxAngleDeg = 90.00f;
    this->SideHeightExtremizationProb = 1.00f;
    this->SideHeightExtremizationMin = 30.00f;
    this->GroundBaseRotMax = 30.00f;
    this->GroundBaseRadiusMin = 20.00f;
    this->GroundBaseRadiusMax = 100.00f;
    this->CollapseDist = 25.00f;
    this->HeightMultMin = 0.20f;
    this->HeightMultMax = 0.70f;
    this->TopScale = 1.00f;
}


