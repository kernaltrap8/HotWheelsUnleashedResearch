#include "IgnitionPerformanceManagerSettings.h"

UIgnitionPerformanceManagerSettings::UIgnitionPerformanceManagerSettings() {
    this->VehiclesQualitySlotsConfig.AddDefaulted(5);
    this->OverrideForPS4 = true;
    this->PS4_QualitySettingsOverride.AddDefaulted(1);
    this->OverrideForEnhancedPS4 = true;
    this->Enhanced_PS4_QualitySettingsOverride.AddDefaulted(1);
    this->OverrideForXBO = true;
    this->XBO_QualitySettingsOverride.AddDefaulted(1);
    this->OverrideForEnhancedXBO = true;
    this->Enhanced_XBO_QualitySettingsOverride.AddDefaulted(1);
    this->OverrideForSwitch = true;
    this->Switch_QualitySettingsOverride.AddDefaulted(1);
    this->OverrideForXSX = true;
    this->XSX_QualitySettingsOverride.AddDefaulted(1);
    this->OverrideForPS5 = true;
    this->PS5_QualitySettingsOverride.AddDefaulted(1);
}


