#include "GameSERRubberbandData.h"

UGameSERRubberbandData::UGameSERRubberbandData() {
    this->RaceTime = 0.00f;
    this->bForceRubberbandDisabled = false;
    this->RubberbandServiceID = TEXT("RUBBERBAND");
    this->ProbabilityTimeDuration = -1.00f;
    this->FinishLineDeactivationDist = 25000.00f;
}


