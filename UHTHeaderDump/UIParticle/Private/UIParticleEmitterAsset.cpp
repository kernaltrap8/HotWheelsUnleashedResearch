#include "UIParticleEmitterAsset.h"

UUIParticleEmitterAsset::UUIParticleEmitterAsset() {
    this->AutoPlay = false;
    this->StartTimeOffset = 0.00f;
    this->SamplingTimes = 2;
    this->EmitterType = EEmitterType::Gravity;
    this->EmitSeconds = 1.00f;
    this->AutoEmitPosRange = false;
    this->AutoScale = false;
    this->ScaleByX = true;
    this->EmitAngleByWidgetAngle = false;
    this->PositionType = EPositionType::FREE_POSITION;
    this->ResourceObject = NULL;
    this->RotationFollowSpeed = false;
    this->UseSeparateSize = false;
    this->DrawEffect = EParticleDrawEffect::None;
    this->UseScaleFollowSpeedDirection = false;
    this->UseScaleFollowSpeedVertical = false;
}


