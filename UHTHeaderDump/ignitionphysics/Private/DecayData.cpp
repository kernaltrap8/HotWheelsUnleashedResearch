#include "DecayData.h"

FDecayData::FDecayData() {
    this->NumTireSections = 0;
    this->TireSectionsDependency = 0.00f;
    this->TireSectionsAngleRad = 0.00f;
    this->TireSectionsHeatTransfer = 0.00f;
    this->Spess = 0.00f;
    this->SpessLimit = 0.00f;
    this->EfficiencyLimit = 0.00f;
    this->Temperature = 0.00f;
    this->AsphaltTemperatureImportance = 0.00f;
    this->MaxTemperature = 0.00f;
    this->StaticTemperatureCoef = 0.00f;
    this->DynamicTemperatureCoef = 0.00f;
    this->LongSlipToTemperatureCoef = 0.00f;
    this->LatSlipToTemperatureCoef = 0.00f;
    this->RollingResistanceToTemperatureCoef = 0.00f;
    this->NominalWearDecayLength = 0.00f;
}

