#include "PhysicsVehicleSuspension.h"

UPhysicsVehicleSuspension::UPhysicsVehicleSuspension() {
    this->Compression = 0.00f;
    this->AdditionalPrecompression = 0.00f;
    this->CompressionSpeed = 0.00f;
    this->MaxCompression = 100.00f;
    this->PreloadCompression = 0.00f;
    this->RestCompression = 0.00f;
    this->SpringForce = 0.00f;
    this->DamperForce = 0.00f;
    this->SuspensionForce = 0.00f;
    this->CompressionToContact = 0.00f;
    this->MaxCompressionReached = false;
    this->SprungMass = 0.00f;
    this->LastRayHit = false;
    this->Wheel = NULL;
}


