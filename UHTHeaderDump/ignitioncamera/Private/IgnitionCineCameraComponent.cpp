#include "IgnitionCineCameraComponent.h"

UIgnitionCineCameraComponent::UIgnitionCineCameraComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FilmbackPresets.AddDefaulted(13);
    this->LensPresets.AddDefaulted(9);
    this->FramedActor = NULL;
}


