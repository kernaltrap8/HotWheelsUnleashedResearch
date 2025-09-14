#include "Texture2DDescriptor.h"

FTexture2DDescriptor::FTexture2DDescriptor() {
    this->Width = 0;
    this->Height = 0;
    this->bSRGB = false;
    this->CompressionSettings = TC_Default;
}

