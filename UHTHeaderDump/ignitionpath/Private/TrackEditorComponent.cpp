#include "TrackEditorComponent.h"

UTrackEditorComponent::UTrackEditorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SpecialsPresetsTable = NULL;
    this->LeftWallSpecialsPresetsTable = NULL;
    this->RightWallSpecialsPresetsTable = NULL;
    this->PosedObjectsPresetsTable = NULL;
    this->InvisibleMaterialDeformable = NULL;
    this->InvisibleMaterialFixed = NULL;
    this->SnapIndex = -1;
    this->SplitIndex = 0;
    this->CurrentModule = EModuleSelection::EModuleDefault;
    this->ReplacementSplitIndex = 0;
    this->TrackWidth = 100.00f;
    this->EditableTrackMeshHalfWidth = 1200.00f;
    this->StartTrackMeshHalfLength = 3000.00f;
    this->TrackHeight = 700.00f;
    this->MinimumTrackLength = 800.00f;
    this->TrackCollisionHeightOffset = -50.00f;
    this->ActorCollisionHeightOffset = 10.00f;
    this->TagForCustomEditorCollisions = TEXT("TrackEditorCollision");
    this->TagForCustomEditorCumulativeCollisions = TEXT("CumulativeCollision");
    this->CollidesWithCameraTag = TEXT("CollidesWithCamera");
    this->AvoidCollisionWithInvisibleTag = TEXT("AvoidCollisionWithInvisible");
    this->TrackeditorBoundaryCollidersTag = TEXT("TrackeditorBoundaryColliders");
    this->VehicleCameraIgnoreCollisionTag = TEXT("VehicleCameraIgnoreCollision");
    this->SafeModuleBoxTag = TEXT("SafeModuleBoxTag");
    this->UseSourceSplinePointsTag = TEXT("UseSourceSplinePoints");
    this->EnableSpecialObjects = true;
    this->HideSpecialObjects = false;
    this->HideSpecialMesh = true;
    this->HideSpecialActor = true;
    this->UseSpecialActorConditionalHide = false;
    this->HideSpecialAudio = true;
    this->HideSpecialDeformable = true;
    this->HideSpecialAddMesh = true;
    this->EnablePosedObjects = true;
    this->EnablePillars = false;
    this->EnableCaps = true;
    this->EnableTrackJunctions = true;
    this->TrackJunctionsVerticalOffset = 0.00f;
    this->SnapCollisionChannel = ECC_WorldStatic;
    this->SnapCollisionShift = 0.50f;
    this->SnapCollisionPointsFraction = 5.00f;
    this->MaxSnapBottom = 10000.00f;
    this->MaxSnapTop = 300.00f;
    this->MaxSnapSteps = 20;
    this->MaxSnapCycles = 3;
    this->MaxLength = 10000.00f;
    this->SnapCollisionTag = TEXT("SnapToTerrain");
    this->SplineBorderDistanceStep = 200.00f;
    this->DeferredCollisionMeshToProcess = 1;
    this->DeferredCollisionMaxUpdateTime = 5.00f;
    this->LastSnapResult = ESnapResults::ESnapResults_None;
    this->bForceStaticMobility = true;
    this->bHideWallMeshesInGame = true;
    this->WallMeshTag = TEXT("Invisible_Wall");
    this->RestOffset = 1.00f;
    this->ContactOffset = 4.00f;
    this->ShowTrackBoxCollisions = false;
    this->ShowEnvCollideTrackBoxCollisions = false;
    this->EnableOverlapCollisions = true;
    this->EnableRoundingSplitMesh = true;
    this->ForceReplicatedActorsOnClient = false;
    this->PathCollisions = NULL;
    this->PathGeometry = NULL;
    this->PathObjects = NULL;
    this->PathControl = NULL;
    this->MainSpline = NULL;
}

void UTrackEditorComponent::SnapToTerrain() {
}

void UTrackEditorComponent::SelfCloseCurrentBranch() {
}

void UTrackEditorComponent::SaveTrackAs() {
}

void UTrackEditorComponent::SaveTrack() {
}

void UTrackEditorComponent::ResetSelectedModule() {
}

void UTrackEditorComponent::ResetReplacement() {
}

void UTrackEditorComponent::ProcessReplay() {
}

void UTrackEditorComponent::OpenCurrentBranch() {
}

void UTrackEditorComponent::LoadTrackFrom() {
}

void UTrackEditorComponent::LoadTrack() {
}

void UTrackEditorComponent::CloseCurrentBranch() {
}

void UTrackEditorComponent::CloneSplines() {
}

void UTrackEditorComponent::AddTrackModule() {
}

void UTrackEditorComponent::AcceptReplacement() {
}


