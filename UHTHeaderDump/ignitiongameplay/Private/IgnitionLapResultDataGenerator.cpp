#include "IgnitionLapResultDataGenerator.h"

UIgnitionLapResultDataGenerator::UIgnitionLapResultDataGenerator() {
}

bool UIgnitionLapResultDataGenerator::GenerateRemainingLap(const TArray<UPropertyKeyPair*>& InCompetitorConfig, float& OutRemainingLapTime) {
    return false;
}

bool UIgnitionLapResultDataGenerator::GenerateLap(const TArray<UPropertyKeyPair*>& InCompetitorConfig, float& OutLapTime, TArray<float>& OutSectorTimes) {
    return false;
}

void UIgnitionLapResultDataGenerator::Configure(const FLapResultDataGeneratorConfig& InLapResultDataGeneratorConfig) {
}


