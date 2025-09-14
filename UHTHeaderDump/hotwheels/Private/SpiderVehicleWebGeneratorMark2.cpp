#include "SpiderVehicleWebGeneratorMark2.h"

USpiderVehicleWebGeneratorMark2::USpiderVehicleWebGeneratorMark2() {
    this->Sectors = 8;
    this->VehicleTraceRadiusFactor = 1.25f;
    this->VehicleTraceHeightMinFactor = 0.20f;
    this->VehicleTraceHeightMaxFactor = 0.80f;
    this->VehicleTraceHeightStep = 50.00f;
    this->VehicleTraceRndAngleHalfRange = 2.00f;
    this->SectorBeginMax = 0;
    this->FanWidthMin = 1;
    this->FanWidthMax = 1;
    this->SectorStepMin = 1;
    this->SectorStepMax = 1;
    this->TriangleCount = -1;
    this->GroundRadiusMinFactor = 1.25f;
    this->GroundRadiusMaxFactor = 1.50f;
    this->DebugDraw = false;
}


