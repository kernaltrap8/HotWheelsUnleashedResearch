#include "PerformanceTest.h"

UPerformanceTest::UPerformanceTest(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->AIMode = true;
    this->LogInterval = 200.00f;
    this->AdditionalLap = true;
    this->SaveLoadingData = true;
    this->SaveScreenshots = false;
    this->SaveDebugScreenshots = false;
    this->ThresholdPercentageForScreenshots = 110.00f;
    this->ThresholdDistanceForScreenshots = 5000.00f;
    this->StatsPerformanceEnabled = true;
    this->bUseLegacyCsv = true;
    this->bCaptureFrameOnHitch = true;
    this->VehicleNotMovingTimeout = 40.00f;
    this->VehicleNotMovingDistanceThresholdInCm = 200.00f;
}

void UPerformanceTest::UpdatePawn(APawn* newVehicle) {
}

void UPerformanceTest::StartLog(bool m_bIsReplay_i) {
}

void UPerformanceTest::QuitGame() {
}

void UPerformanceTest::PerformanceTestMemReportCompleted() {
}

bool UPerformanceTest::EndLog(const int32 Lap, const bool WriteDummyFile) {
    return false;
}


