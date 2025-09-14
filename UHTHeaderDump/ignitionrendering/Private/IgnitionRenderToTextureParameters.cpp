#include "IgnitionRenderToTextureParameters.h"

FIgnitionRenderToTextureParameters::FIgnitionRenderToTextureParameters() {
    this->OutputFormat = EIgnitionRenderToTextureOutputFormat::kBGRA8;
    this->bAutoGenerateMips = false;
    this->bSRGB = false;
    this->CompressionSettings = TC_Default;
    this->bExtractDefaultOutput = false;
    this->DefaultOutput = NULL;
}

