#include "RacelineNetworkParams.h"

FRacelineNetworkParams::FRacelineNetworkParams() {
    this->ForkDistThresh = 0.00f;
    this->SamplingDistance = 0.00f;
    this->Raycasts = 0;
    this->WidthReduce = 0.00f;
    this->RaycastOffset = 0.00f;
    this->NormalThreshold = 0.00f;
    this->CollisionChannel = ECC_WorldStatic;
    this->bUseRaycastByObjectType = false;
    this->FlatType = ERacelineFlatType::Naive;
    this->ResampleDistance = 0.00f;
    this->ApplyOptimization = false;
}

