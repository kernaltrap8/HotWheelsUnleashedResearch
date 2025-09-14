#include "IgnitionCollisionCameraBehavior.h"

UIgnitionCollisionCameraBehavior::UIgnitionCollisionCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bTerrainCollisionEnabled = true;
    this->TerrainCollisionChannel = ECC_WorldStatic;
    this->RaycastZOffset = 50.00f;
    this->CameraZOffset = 10.00f;
    this->bSphereCollisionEnabled = true;
    this->bDebugDrawTerrainCollisionLine = false;
    this->CollisionChannel = ECC_Camera;
    this->ProbeRadius = 30.00f;
    this->bIgnoreOwnerTarget = false;
    this->bDebugDrawCollisionSphere = false;
}


