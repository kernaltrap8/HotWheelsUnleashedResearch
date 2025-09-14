#include "TerrainObservation.h"

UTerrainObservation::UTerrainObservation() {
    this->bSampleCone = true;
    this->MaxHeight = 500.00f;
    this->OriginFwdOffset = 100.00f;
    this->MinVelocity_KMH = 10.00f;
    this->MaxVelocity_KMH = 15.00f;
    this->FutureDistTimeStep = 0.50f;
    this->LatDistance = 50.00f;
    this->RowNumber = 8;
    this->ColumnNumber = 8;
    this->BendingTime = 1.00f;
    this->SquareTerrainFlattening = 0.00f;
    this->TargetVehicle = NULL;
    this->InputHandler = NULL;
    this->Landscape = NULL;
}


