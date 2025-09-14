#include "IgnitionLandscapeTrackGenPainterComponent.h"

UIgnitionLandscapeTrackGenPainterComponent::UIgnitionLandscapeTrackGenPainterComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->StartingGrid_Tag = TEXT("TRED_StartingGrid");
    this->Crossing_Tag = TEXT("TRED_CrossingTrack");
    this->Sand_Tag = TEXT("TRED_Sand");
}


