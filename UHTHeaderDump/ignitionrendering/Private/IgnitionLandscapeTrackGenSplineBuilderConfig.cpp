#include "IgnitionLandscapeTrackGenSplineBuilderConfig.h"

FIgnitionLandscapeTrackGenSplineBuilderConfig::FIgnitionLandscapeTrackGenSplineBuilderConfig() {
    this->SplineBorderOffset = 0.00f;
    this->SplineRespawnOffset = 0.00f;
    this->RenderSplineTrailing = 0.00f;
    this->bAutoDetectIncomingModules = false;
    this->SimplifySplineThreshold = 0.00f;
    this->SmoothAISplineThreshold = 0.00f;
    this->bSimplifyTrackSplineBorders = false;
    this->JointDeviation = 0.00f;
    this->JointDistanceScore = 0.00f;
    this->IncomingTangentScore = 0.00f;
    this->ReceivingTangentScore = 0.00f;
    this->TangentMultiplier = 0.00f;
    this->MaxTangentSize = 0.00f;
    this->CollisionTestDistanceMin = 0.00f;
    this->bGenerateAISplineBorders = false;
    this->AISplineBorderOffset = 0.00f;
    this->AISplineRespawnOffset = 0.00f;
    this->AIStartingSplineBorderOffset = 0.00f;
    this->AIStartingSplineRespawnOffset = 0.00f;
    this->AISplineOptimizationDistanceStep = 0.00f;
    this->AISplineOptimizationIterations = 0;
    this->AISplineOptimizationLeftBorderReduction = 0.00f;
    this->AISplineOptimizationRightBorderReduction = 0.00f;
    this->AISplineOptimizationBankingCorrection = 0.00f;
    this->bGenerateGameSplines = false;
    this->bGenerateTrackPaintSplineBorder = false;
    this->bNullifyGenSplinesOnReset = false;
}

