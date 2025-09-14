#include "IgnitionSplineComponent.h"

UIgnitionSplineComponent::UIgnitionSplineComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Curve = NULL;
    this->CurveNetwork = NULL;
    this->TerrainCollisionChannel = ECC_WorldStatic;
    this->TerrainRaycastUpLength = 1000.00f;
    this->TerrainRaycastDownLength = 1000.00f;
    this->SlopeBankAngleComputationForwardStep = 500.00f;
    this->bAccurateSlopeBankAngleComputation = false;
    this->SlopeBankAngleSplineArrayStep = 200.00f;
    this->SlopeAngleSample = 40.00f;
    this->BankAngleSample = 40.00f;
    this->BorderSplineCanRespawn = true;
    this->Length = 0.00f;
    this->Start = 0.00f;
    this->Finish = 0.00f;
    this->LapLength = 0.00f;
    this->RespawnDistance = 0.00f;
    this->UseDeprecatedCurvatureComputation = false;
    this->DeprecatedCurvatureRangeLength = 500.00f;
    this->UseCurvatureFilter = false;
    this->CurvatureFilterCutWavelength = 600.00f;
    this->BorderDistanceClamp = 0.00f;
    this->AIBorderRange = 20;
    this->AIBorderFactor = 0.80f;
    this->AIBorderBothSides = true;
}

float UIgnitionSplineComponent::SplineDistanceToLapDistance(float SplineDistance) const {
    return 0.0f;
}

float UIgnitionSplineComponent::LapDistanceToSplineDistance(float LapDistance) const {
    return 0.0f;
}

bool UIgnitionSplineComponent::IsTerrainPhysicalMaterialArrayEmpty() const {
    return false;
}

bool UIgnitionSplineComponent::IsSlopeAngleArrayEmpty() const {
    return false;
}

bool UIgnitionSplineComponent::IsBankAngleArrayEmpty() const {
    return false;
}

UCurveNetwork* UIgnitionSplineComponent::InitCurveNetwork() {
    return NULL;
}

FTransform UIgnitionSplineComponent::GetTransformAtDistanceAvoidingNoRespawnZones(float Distance) const {
    return FTransform{};
}

FTransform UIgnitionSplineComponent::GetTransformAtDistance(float Distance) const {
    return FTransform{};
}

UPhysicalMaterial* UIgnitionSplineComponent::GetTerrainPhysicalMaterialAtDistance(float Distance, bool ComputeIfNotCached) const {
    return NULL;
}

FVector UIgnitionSplineComponent::GetPositionAtDistance(float Distance) const {
    return FVector{};
}

FVector UIgnitionSplineComponent::GetPositionAndTangentAtDistance(float Distance, FVector& Tangent) const {
    return FVector{};
}

float UIgnitionSplineComponent::GetFilteredCurvatureRadiusAtSample(int32 I) const {
    return 0.0f;
}

float UIgnitionSplineComponent::GetFilteredCurvatureRadiusAtDistance(float Distance) const {
    return 0.0f;
}

float UIgnitionSplineComponent::GetCurvatureRadiusAtSample(int32 I) const {
    return 0.0f;
}

float UIgnitionSplineComponent::GetCurvatureRadiusAtDistance(float Distance) const {
    return 0.0f;
}

void UIgnitionSplineComponent::GetBordersAtDistance(float Distance, float& LeftBorder, float& RightBorder) const {
}

void UIgnitionSplineComponent::GetAIBordersAtDistance(float Distance, float& LeftBorder, float& RightBorder) const {
}

UCurveNetwork* UIgnitionSplineComponent::GenerateCurveNetwork() {
    return NULL;
}

UCurve* UIgnitionSplineComponent::GenerateCurve() {
    return NULL;
}

bool UIgnitionSplineComponent::AreSlopeBankAngleArrayEmpty() const {
    return false;
}


