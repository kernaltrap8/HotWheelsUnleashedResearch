#include "BrushBaseProperties.h"

UBrushBaseProperties::UBrushBaseProperties() {
    this->BrushSize = 0.25f;
    this->bSpecifyRadius = false;
    this->BrushRadius = 10.00f;
    this->BrushStrength = 0.50f;
    this->BrushFalloffAmount = 1.00f;
    this->bShowStrength = true;
    this->bShowFalloff = true;
    this->bUseAlphaBrush = false;
    this->BrushMask = NULL;
    this->MaskColorChannel = EBrushMaskSelector::Alpha;
    this->bAutoRotate = false;
    this->bRandomRotate = false;
    this->RandomRotateMin = 0.00f;
    this->RandomRotateMax = 360.00f;
    this->bFixedRotation = true;
    this->BrushRotation = 0.00f;
}


