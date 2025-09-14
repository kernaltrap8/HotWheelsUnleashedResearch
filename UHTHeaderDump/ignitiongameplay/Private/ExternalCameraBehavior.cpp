#include "ExternalCameraBehavior.h"

UExternalCameraBehavior::UExternalCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->WorldHeightOffset = 0.00f;
    this->VerticalAngleFactor = 1.00f;
    this->UseSlopeFactor = false;
    this->SlopeFactorInterpSpeed = 2.00f;
    this->MaxDownhillHeight = 200.00f;
    this->MaxUphillHeight = 1.00f;
    this->MaxWheelZDifference = 20.00f;
    this->VerticalAngleAccuracy = 1.00f;
    this->HorizontalAngleAccuracy = 1.00f;
    this->ValidSpeedLimit = 500.00f;
    this->RiderBlendFactor = 0.00f;
    this->FreezeValuesDuringPause = true;
}


