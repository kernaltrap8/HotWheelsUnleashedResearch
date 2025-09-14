#include "GameResultItem.h"
#include "Net/UnrealNetwork.h"

UGameResultItem::UGameResultItem() {
    this->CurrentLapDistance = 0.00f;
    this->Lap = 0;
    this->RaceTime = 0.00f;
    this->bHasFinished = false;
    this->bBackTrackLap = false;
    this->LapStartTime = 0.00f;
}

void UGameResultItem::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UGameResultItem, CurrentLapDistance);
    DOREPLIFETIME(UGameResultItem, Lap);
    DOREPLIFETIME(UGameResultItem, RaceTime);
    DOREPLIFETIME(UGameResultItem, bHasFinished);
    DOREPLIFETIME(UGameResultItem, bBackTrackLap);
    DOREPLIFETIME(UGameResultItem, LapStartTime);
    DOREPLIFETIME(UGameResultItem, CheckpointsHistory);
}


