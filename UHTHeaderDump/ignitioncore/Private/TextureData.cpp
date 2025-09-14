#include "TextureData.h"

FTextureData::FTextureData() {
    this->SizeX = 0;
    this->SizeY = 0;
    this->Format = 0;
    this->BitDepth = 0;
    this->Compression = ETextureCompressionType::TC_PNG;
}

