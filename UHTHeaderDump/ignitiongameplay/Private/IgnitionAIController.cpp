#include "IgnitionAIController.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=AIModule -ObjectName=BehaviorTreeComponent -FallbackName=BehaviorTreeComponent
#include "IgnitionAINodeCheckComponent.h"
#include "IgnitionDebugShowComponent.h"
#include "IgnitionInputInfo.h"
#include "IgnitionSplineChoiceInfo.h"
#include "IgnitionTargetInfo.h"

AIgnitionAIController::AIgnitionAIController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bWantsPlayerState = true;
    this->BrainComponent = CreateDefaultSubobject<UBehaviorTreeComponent>(TEXT("BTComponent"));
    this->bUpdateControllerRotation = false;
    this->DifficultyLevel = -1;
    this->DebugComponent = CreateDefaultSubobject<UIgnitionDebugShowComponent>(TEXT("DEBUG_COMPONENT"));
    this->AINodeCheckComponent = CreateDefaultSubobject<UIgnitionAINodeCheckComponent>(TEXT("AINODECHECK_COMPONENT"));
    this->TargetInfo = CreateDefaultSubobject<UIgnitionTargetInfo>(TEXT("TARGET_INFO"));
    this->InputInfo = CreateDefaultSubobject<UIgnitionInputInfo>(TEXT("INPUT_INFO"));
    this->LastInputInfo = CreateDefaultSubobject<UIgnitionInputInfo>(TEXT("LAST_INPUT_INFO"));
    this->SplineChoiceInfo = CreateDefaultSubobject<UIgnitionSplineChoiceInfo>(TEXT("SPLINE_CHOICE"));
    this->StandardAIPhysicsName = TEXT("Autopilot");
    this->ShowDebug = true;
    this->ShowDebugHUD = true;
    this->DebugTerrainCollisionChannel = ECC_WorldStatic;
    this->DebugTargetPositionUpOffset = 50.00f;
    this->DebugRaycastDistance = 100000.00f;
    this->SplineDrawerStartDistance = 0.00f;
    this->SplineDrawerEndDistance = 10000.00f;
    this->SplineDrawerDistanceStep = 50.00f;
    this->bSplineUseAltimetryZ = false;
    this->SplineFixedZOffset = 0.00f;
    this->bDrawAltimetryLine = false;
    this->AltimetryDrawerStartDistance = 0.00f;
    this->AltimetryDrawerEndDistance = 10000.00f;
    this->AltimetryDrawerDistanceStep = 50.00f;
    this->AltimetryLineThickness = 5.00f;
    this->AltimetryLineZOffset = 0.00f;
    this->PhysicsSyncPeriod = 4;
}

void AIgnitionAIController::StopBehaviourTree() {
}

void AIgnitionAIController::RestartBehaviourTree() {
}

void AIgnitionAIController::OnRespawn() {
}


