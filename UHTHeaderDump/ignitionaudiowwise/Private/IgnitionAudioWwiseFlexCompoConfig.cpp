#include "IgnitionAudioWwiseFlexCompoConfig.h"

FIgnitionAudioWwiseFlexCompoConfig::FIgnitionAudioWwiseFlexCompoConfig() {
    this->ComponentsAttenuationScalingFactor = 0.00f;
    this->ComponentsOcclusionRefreshInterval = 0.00f;
    this->bComponentsUseReverbVolumes = false;
    this->bUseSpatialAudio = false;
    this->EarlyReflectionAuxBus = NULL;
    this->EarlyReflectionOrder = 0;
    this->EarlyReflectionBusSendGain = 0.00f;
    this->EarlyReflectionMaxPathLength = 0.00f;
    this->EnableSpotReflectors = false;
    this->roomReverbAuxBusGain = 0.00f;
    this->diffractionMaxEdges = 0;
    this->diffractionMaxPaths = 0;
    this->diffractionMaxPathLength = 0.00f;
    this->DrawFirstOrderReflections = false;
    this->DrawSecondOrderReflections = false;
    this->DrawHigherOrderReflections = false;
    this->DrawDiffraction = false;
    this->OcclusionCollisionChannel = ECC_WorldStatic;
}

