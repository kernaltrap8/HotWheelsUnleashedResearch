#pragma once
#include "CoreMinimal.h"
#include "EIgnitionRenderToTextureOutputFormat.generated.h"

UENUM(BlueprintType)
enum class EIgnitionRenderToTextureOutputFormat : uint8 {
    kBGRA8,
    kDXT5,
    kDXT1,
    KBC5_UNORM,
};

