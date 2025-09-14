#ifndef UE4SS_SDK_ignitionshaders_HPP
#define UE4SS_SDK_ignitionshaders_HPP

#include "ignitionshaders_enums.hpp"

struct FDummyTrailMeshShader
{
}; // Size: 0x1

struct FIgnitionStillMotionBlur
{
    class UTextureRenderTarget2D* Frame;                                              // 0x0000 (size: 0x8)
    class UTextureRenderTarget2D* Result;                                             // 0x0020 (size: 0x8)
    class UTexture2DDynamic* AccumulatorsRW;                                          // 0x0028 (size: 0x18)
    class UTexture2DDynamic* AccumulatorsRD;                                          // 0x0040 (size: 0x18)
    int32 AccumulatedFrames;                                                          // 0x0058 (size: 0x4)
    int32 TileIndex;                                                                  // 0x005C (size: 0x4)

}; // Size: 0xB0

#endif
