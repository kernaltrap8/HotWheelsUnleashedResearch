#include "GameCollisionCameraBehavior.h"

UGameCollisionCameraBehavior::UGameCollisionCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CollisionSphereRadius = 20.00f;
    this->MaxHeightIncrease = 350.00f;
    this->UseExpFilter = true;
    this->InterpSpeed = 500.00f;
    this->ExpFilt90PtcTime = 0.50f;
    this->InterestOffset = 0.00f;
}


