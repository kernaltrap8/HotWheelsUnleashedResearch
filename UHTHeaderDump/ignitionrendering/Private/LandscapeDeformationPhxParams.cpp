#include "LandscapeDeformationPhxParams.h"

FLandscapeDeformationPhxParams::FLandscapeDeformationPhxParams() {
    this->Enable = false;
    this->UseProceduralCurve = false;
    this->RutEdgeFade = 0.00f;
    this->DuneEdgeFade = 0.00f;
    this->LeanSign = 0.00f;
    this->MaxDeformation = 0.00f;
    this->MaxPerTyreDeformation = 0.00f;
    this->HardnessMin = 0.00f;
    this->HardnessMax = 0.00f;
    this->CompactFactor = 0.00f;
    this->PhxCurveScaling = 0.00f;
    this->DeformCurve = NULL;
    this->FrontTyreIntensity = 0.00f;
    this->FrontTyreWidthScale = 0.00f;
    this->RearTyreIntensity = 0.00f;
    this->RearTyreWidthScale = 0.00f;
    this->DuneScale = 0.00f;
    this->Amortization = 0.00f;
    this->SkidOffsetFrameTime = 0.00f;
    this->SkidOffsetStatic = 0.00f;
    this->AmortizationSpeedMin = 0.00f;
    this->AmortizationSpeedRange = 0.00f;
    this->SkidSpeedMin = 0.00f;
    this->SkidSpeedRange = 0.00f;
    this->SkidMinDistance = 0.00f;
    this->SkidMaxDistance = 0.00f;
}

