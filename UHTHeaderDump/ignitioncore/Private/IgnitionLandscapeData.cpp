#include "IgnitionLandscapeData.h"

FIgnitionLandscapeData::FIgnitionLandscapeData() {
    this->bValidData = false;
    this->ComponentSizeQuads = 0;
    this->SubsectionSizeQuads = 0;
    this->NumSubsections = 0;
    this->CollisionSizeQuads = 0;
    this->CollisionMipLevel = 0;
    this->SimpleCollisionSizeQuads = 0;
    this->SimpleCollisionMipLevel = 0;
}

