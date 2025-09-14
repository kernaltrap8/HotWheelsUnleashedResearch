#include "CustomCameraBehavior.h"

UCustomCameraBehavior::UCustomCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->InterestOffset = 0.00f;
    this->PositionInterpSpeed = 500.00f;
    this->RotationInterpSpeed = 500.00f;
    this->Target = NULL;
    this->FollowCamera = NULL;
}


