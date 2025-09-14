#include "PhysicsVehicleDebugDrawer.h"

UPhysicsVehicleDebugDrawer::UPhysicsVehicleDebugDrawer() {
    this->bDrawGeometry = false;
    this->bDrawVolumes = false;
    this->bDrawWheels = false;
    this->bDrawSuspensions = false;
    this->bDrawRaycasts = false;
    this->bDrawVehicleElements = false;
    this->bDrawForces = false;
    this->TerrainPatchSizeX = 200.00f;
    this->TerrainPatchSizeY = 200.00f;
    this->NumTerrainSamplesX = 8;
    this->NumTerrainSamplesY = 8;
    this->bDisplayForces = false;
    this->bDisplayVehicleElements = false;
    this->bDisplayInput = false;
    this->bDisplayTelemetry = false;
    this->bDisplayGForces = false;
    this->Telemetries.AddDefaulted(48);
    this->VehicleMovement = NULL;
}



