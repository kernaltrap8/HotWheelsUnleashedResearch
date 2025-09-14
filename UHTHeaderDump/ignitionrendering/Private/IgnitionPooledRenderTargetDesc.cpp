#include "IgnitionPooledRenderTargetDesc.h"

FIgnitionPooledRenderTargetDesc::FIgnitionPooledRenderTargetDesc() {
    this->RenderTargetType = PRTT_TextureRenderTarget2D;
    this->TargetGamma = 0.00f;
    this->bNeedsTwoCopies = false;
    this->bForceLinearGamma = false;
    this->bGPUSharedFlag = false;
    this->bAutoGenerateMips = false;
    this->SRGB = false;
    this->bOverrideFormat = false;
    this->bHDR = false;
    this->bShouldClearOnUpdate = false;
    this->SizeX = 0;
    this->SizeY = 0;
    this->bSingleFrameOwnership = false;
    this->RenderTargetFormat = RTF_R8;
    this->OverrideFormat = CPF_Unknown;
    this->AddressX = TA_Wrap;
    this->AddressY = TA_Wrap;
    this->TextureGroupMaxLOD = TEXTUREGROUP_World;
    this->bLazyInitialization = false;
}

