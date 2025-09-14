#include "RumbleComponent.h"

URumbleComponent::URumbleComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FrontLongSlipRumbleIntensity = 0.00f;
    this->FrontLatSlipRumbleIntensity = 0.00f;
    this->RearLongSlipRumbleIntensity = 0.00f;
    this->RearLatSlipRumbleIntensity = 0.00f;
    this->FrontSuspensionsK = 300.00f;
    this->RearSuspensionsK = 300.00f;
    this->FrontSuspensionsDamp = 50.00f;
    this->RearSuspensionsDamp = 50.00f;
    this->FrontSuspensionsInfluence = 0.50f;
    this->RearSuspensionsInfluence = 0.50f;
    this->FrontSuspensionsRumbleIntensity = 0.00f;
    this->RearSuspensionsRumbleIntensity = 0.00f;
    this->SuspensionMix.AddDefaulted(2);
    this->CollisionRumbleIntensity = 0.00f;
    this->CollisionDuration = 0.00f;
    this->GearChangeUpWidth = 0.00f;
    this->GearChangeDownDuration = 0.00f;
    this->GearChangeUpRumbleIntensity = 0.00f;
    this->GearChangeDownRumbleIntensity = 0.00f;
    this->EngineIntensityCurve = NULL;
    this->SurfaceMix.AddDefaulted(2);
    this->BrakeIntensityCurve = NULL;
    this->CurrentFrontLongSlipInput = 0.00f;
    this->CurrentRearLongSlipInput = 0.00f;
    this->CurrentFrontLatSlipInput = 0.00f;
    this->CurrentRearLatSlipInput = 0.00f;
    this->CurrentSuspensionInput.AddDefaulted(2);
    this->CurrentEngineInput = 0.00f;
    this->CurrentGearChangeUpInput = 0.00f;
    this->CurrentSurfaceInput.AddDefaulted(2);
    this->CurrentCollisionInput = 0.00f;
    this->ContinuousEffectDuration = 0.00f;
    this->ContinuousEffectIntensity = 0.00f;
    this->ContinuousEffectElapsedTime = 0.00f;
    this->CurrentBrakeInput = 0.00f;
    this->CurrentFrontLongSlipOutput = 0.00f;
    this->CurrentRearLongSlipOutput = 0.00f;
    this->CurrentFrontLatSlipOutput = 0.00f;
    this->CurrentRearLatSlipOutput = 0.00f;
    this->CurrentSuspensionOutput.AddDefaulted(4);
    this->CurrentEngineOutput = 0.00f;
    this->CurrentGearChangeUpOutput = 0.00f;
    this->CurrentSurfaceOutput.AddDefaulted(4);
    this->CurrentContinuousEffectOutput.AddDefaulted(4);
    this->CurrentBrakeOutput = 0.00f;
    this->CurrentOutput[0] = 0.00f;
    this->CurrentOutput[1] = 0.00f;
    this->CurrentOutput[2] = 0.00f;
    this->CurrentOutput[3] = 0.00f;
}

void URumbleComponent::OnVehicleCollision(UPrimitiveComponent* InMyComp, AActor* InOther, UPrimitiveComponent* InOtherComp, bool InSelfMoved, FVector InHitLocation, FVector InHitNormal, FVector InNormalImpulse, const FHitResult& InHit) {
}


