#include "CameraSpawningCollisionChannel.h"

FCameraSpawningCollisionChannel::FCameraSpawningCollisionChannel() {
    this->CollisionChannel = ECC_WorldStatic;
    this->ForwardCheckDistance = 0.00f;
    this->BackwardCheckDistance = 0.00f;
}

