#include "GameCullDistanceVolume.h"

AGameCullDistanceVolume::AGameCullDistanceVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CullDistances.AddDefaulted(2);
    this->CullRatioSingleScreen = 0.00f;
    this->CullRatioSplitScreen = 0.00f;
    this->CullRatioStopSize = 10000.00f;
}


