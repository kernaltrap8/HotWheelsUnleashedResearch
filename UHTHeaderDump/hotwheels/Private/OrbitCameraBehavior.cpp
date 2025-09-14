#include "OrbitCameraBehavior.h"

UOrbitCameraBehavior::UOrbitCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->OrbitSpeed = 50.00f;
    this->UseOrbitArm = false;
    this->CheckCollisions = true;
    this->CollisionChannel = ECC_Camera;
    this->ProbeRadius = 10.00f;
}


