#include "WheelData.h"

FWheelData::FWheelData() {
    this->bComputeShapeRadiusFromMesh = false;
    this->bComputeShapeWidthFromMesh = false;
    this->ShapeRadiusReduction = 0.00f;
    this->ShapeWidthReduction = 0.00f;
    this->ShapeRadius = 0.00f;
    this->ShapeWidth = 0.00f;
    this->ShapeToroidFactor = 0.00f;
    this->ShapeIsToroid = false;
    this->SmoothNormalsRadius = 0.00f;
    this->TrackSize = 0.00f;
    this->SteerAngle = 0.00f;
    this->Mass = 0.00f;
    this->Inertia = 0.00f;
    this->bAffectedByHandbrake = false;
    this->TireData = NULL;
    this->TireDataAI = NULL;
    this->SlipCorrection = 0.00f;
    this->WetSlipCorrection = 0.00f;
    this->RestSlipCorrection = 0.00f;
    this->RestSpeedThreshold = 0.00f;
    this->LateralGripTolerance = 0.00f;
    this->LateralGripLimit = 0.00f;
    this->LongitudinalHelpFactor = 0.00f;
    this->LateralHelpFactor = 0.00f;
    this->NoTireTractionTerrainNormalThreshold = 0.00f;
    this->LongitudinalGripScale = 0.00f;
    this->LateralGripScale = 0.00f;
}

