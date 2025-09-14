#include "VehicleCustomizationLayerData.h"

FVehicleCustomizationLayerData::FVehicleCustomizationLayerData() {
    this->BaseColorMap = NULL;
    this->NormalMap = NULL;
    this->PbrMap = NULL;
    this->MaskMap = NULL;
    this->AlphaMaskMap = NULL;
    this->Skew = 0.00f;
    this->LeftCompression = 0.00f;
    this->RightCompression = 0.00f;
    this->bUseTextProjectorData = false;
    this->bUseProjectableWidgetData = false;
}

