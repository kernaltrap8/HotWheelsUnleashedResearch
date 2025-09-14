#include "IgnitionPhantomTelemetryGameMode.h"

AIgnitionPhantomTelemetryGameMode::AIgnitionPhantomTelemetryGameMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ColorDataContainer.AddDefaulted(2);
}

void AIgnitionPhantomTelemetryGameMode::VisDrawLapData(const FString& Filename, const FName& ID) {
}


