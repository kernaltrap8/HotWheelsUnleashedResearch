#include "TireWearTerrainModifiers.h"

FTireWearTerrainModifiers::FTireWearTerrainModifiers() {
    this->Surface = SurfaceType_Default;
    this->LongSlipToTemperatureScale = 0.00f;
    this->LatSlipToTemperatureScale = 0.00f;
    this->RollingResistanceToTemperatureScale = 0.00f;
}

