#include "BikeChainAnimationComponent.h"

UBikeChainAnimationComponent::UBikeChainAnimationComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->ParameterName = TEXT("UVScaleOffset");
    this->UVInvertedStaticBoolParamName = TEXT("UVSpeed Inversion");
    this->GearTeethCount = 48;
    this->LastLODToUpdate = -1;
    this->SkeletalMesh = NULL;
}


