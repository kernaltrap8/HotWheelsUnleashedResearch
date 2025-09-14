#include "RawModelSection.h"

FRawModelSection::FRawModelSection() {
    this->FirstIndex = 0;
    this->NumIndices = 0;
    this->Material = 0;
    this->bEnableCollision = false;
    this->bCastShadow = false;
}

