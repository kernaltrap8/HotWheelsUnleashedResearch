#pragma once
#include "CoreMinimal.h"
#include "EGpuTextureCompressionFormat.generated.h"

UENUM(BlueprintType)
enum class EGpuTextureCompressionFormat : uint8 {
    TCF_DXT1,
    TCF_DXT1_SRGB,
    TCF_DXT5,
    TCF_DXT5_SRGB,
    TCF_BC4_UNORM,
    TCF_BC5_UNORM,
};

