#include "GaiaRaceDataModule.h"

UGaiaRaceDataModule::UGaiaRaceDataModule() {
    this->bFullReport = true;
    this->bExportAsCSV = false;
    this->bExportPTTable = false;
}

void UGaiaRaceDataModule::OnFallen(UBikeInputHandler* Sender) {
}

void UGaiaRaceDataModule::OnCollision(UPrimitiveComponent* InMyComp, AActor* InOther, UPrimitiveComponent* InOtherComp, bool InSelfMoved, FVector InHitLocation, FVector InHitNormal, FVector InNormalImpulse, const FHitResult& InHit) {
}


