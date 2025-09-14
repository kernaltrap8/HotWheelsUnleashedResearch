#include "LensFlaresElement.h"

FLensFlaresElement::FLensFlaresElement() {
    this->Enabled = false;
    this->TextureIndex = 0;
    this->Brightness = 0.00f;
    this->Location = 0.00f;
    this->Size = 0.00f;
    this->Angle = 0.00f;
    this->OrbitMode = false;
    this->ModifierType = ELensFlareRangeModifierType::Disabled;
    this->ModifierInvert = false;
    this->ModifierSizeOffset = 0.00f;
    this->ModifierAngleOffset = 0.00f;
    this->ModifierBrightnessOffset = 0.00f;
}

