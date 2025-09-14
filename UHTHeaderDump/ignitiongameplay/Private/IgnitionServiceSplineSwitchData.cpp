#include "IgnitionServiceSplineSwitchData.h"

UIgnitionServiceSplineSwitchData::UIgnitionServiceSplineSwitchData() {
    this->bBehaviourEnabledOnHuman = true;
    this->bBehaviourEnabledOnAI = true;
    this->MinRaceTime = -1.00f;
    this->bAlwaysPickBestScoreSpline = false;
    this->bChangeSplineOnlyIfLateralPathIsFree = false;
    this->bChangeSplineOnlyIfLongitudinalPathIsFree = false;
    this->bOpponentObstructCurrentSplineInsteadOfClosest = false;
    this->bCheckCurvatureRadiusOnTrackSpline = false;
    this->CurvatureRadiusThreshold = 5000.00f;
    this->CurvatureRadiusLookAheadTime = 0.00f;
    this->CurvatureRadiusLookAheadBlendFactor = 1.00f;
    this->ChanceToSwitchExitingFromCurve = 1.00f;
    this->ChanceToSwitchEnteringInCurve = 0.00f;
    this->SwitchJumpDistanceThreshold = -1.00f;
    this->bSwitchJumpDistanceThresholdUseApproachDistance = false;
    this->SwitchApproachDistanceMultiplier = 1.00f;
    this->MinSplineScore = -1.00f;
    this->MaxSplineScore = 1.00f;
    this->AIGuidanceStartingScore = 1.00f;
    this->CurrentSplineScore = 0.00f;
    this->NearestSplineScore = 0.00f;
    this->MinConsideredSplineDistance = -400.00f;
    this->MaxConsideredSplineDistance = 1000.00f;
    this->SplineSpaceLongitudinalAlignmentThreshold = 250.00f;
    this->MaxLateralDistanceForSplineSpaceLongitudinalBlocks = -1.00f;
    this->SplineSpaceLongitudinalBlockScore = 0.00f;
    this->SplineSpaceLateralAlignmentThreshold = 60.00f;
    this->SplineSpaceLateralBlockScore = 0.00f;
}


