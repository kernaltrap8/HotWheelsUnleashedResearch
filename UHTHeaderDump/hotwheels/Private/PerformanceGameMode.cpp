#include "PerformanceGameMode.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=PerformanceTest -FallbackName=PerformanceTest

APerformanceGameMode::APerformanceGameMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PerformanceComponent = CreateDefaultSubobject<UPerformanceTest>(TEXT("PerformanceComponent"));
    this->UseOldLapFollower = true;
    this->SecondsBeforeAutopilotKicksIn = 1.00f;
}

void APerformanceGameMode::LapFinished(int32 Lap) {
}

void APerformanceGameMode::ActivateAutoPilot(APlayerController* PlayerController) {
}


