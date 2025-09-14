#include "GameEctoplasmEffectCameraBehavior.h"

UGameEctoplasmEffectCameraBehavior::UGameEctoplasmEffectCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GhostEffectMaterial = NULL;
    this->AlphaParam = TEXT("Anim Alpha");
    this->TextureParams = TEXT("SlimeTexture");
    this->FadeInDuration = 0.10f;
    this->FadeOutDuration = 1.00f;
    this->DynamicMat = NULL;
    this->CameraDataRetriever = NULL;
    this->EctoPlasmEffectActivator = NULL;
    this->LoadedSlime = NULL;
}


