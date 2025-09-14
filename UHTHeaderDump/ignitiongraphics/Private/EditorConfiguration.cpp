#include "EditorConfiguration.h"

FEditorConfiguration::FEditorConfiguration() {
    this->bCut = false;
    this->bCopy = false;
    this->bPaste = false;
    this->bFlashing = false;
    this->bColorByID = false;
    this->bShouldDrawOnMovement = false;
    this->bLink = false;
    this->bGroup = false;
    this->MinValueScale = 0.00f;
    this->MaxValueScale = 0.00f;
    this->ScaleUIMaxValue = 0.00f;
    this->MinValueSkewDegrees = 0.00f;
    this->MaxValueSkewDegrees = 0.00f;
    this->MaxDecals = 0;
    this->MaxShapes = 0;
    this->ProjectorVolumeMin = 0.00f;
    this->ProjectorVolumeMax = 0.00f;
    this->DefaultProjectorDepth = 0.00f;
    this->ProjectorDepthPadding = 0.00f;
    this->DefaultScale = 0.00f;
    this->InputDeltaTranslationSpeed = 0.00f;
    this->InputDeltaRotationSpeed = 0.00f;
    this->InputDeltaScaleSpeed = 0.00f;
    this->InputDeltaOpacitySpeed = 0.00f;
    this->InputDeltaDepthSpeed = 0.00f;
    this->InputDeltaSkewSpeed = 0.00f;
    this->MirrorAxis = EMirrorTypeAxis::None;
}

