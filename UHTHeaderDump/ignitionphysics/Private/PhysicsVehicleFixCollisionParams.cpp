#include "PhysicsVehicleFixCollisionParams.h"

FPhysicsVehicleFixCollisionParams::FPhysicsVehicleFixCollisionParams() {
    this->FixedInvInertiaScale = 0.00f;
    this->FixedInvMassScale = 0.00f;
    this->OverrideMaxForwardDotNormal = 0.00f;
    this->OverrideRestitution = 0.00f;
    this->OverrideFriction = 0.00f;
    this->FrictionIncrease = 0.00f;
    this->SpeedMode = EPhysicsVehicleFixCollisionSpeedMode::ContactTotal;
    this->MaxImpulseFactor = 0.00f;
}

