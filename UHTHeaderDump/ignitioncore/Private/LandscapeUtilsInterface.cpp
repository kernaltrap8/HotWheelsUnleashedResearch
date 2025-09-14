#include "LandscapeUtilsInterface.h"

ALandscapeUtilsInterface::ALandscapeUtilsInterface(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

bool ALandscapeUtilsInterface::IsReady() const {
    return false;
}

float ALandscapeUtilsInterface::GetHeightAtLocationFast(const FVector2D& WorldLocationXY, bool bWithGfxDisplace) const {
    return 0.0f;
}

float ALandscapeUtilsInterface::GetHeightAtLocation(const FVector2D& WorldLocationXY, bool bWithGfxDisplace) const {
    return 0.0f;
}

bool ALandscapeUtilsInterface::Contains(const FVector2D& WorldLocationXY) const {
    return false;
}


