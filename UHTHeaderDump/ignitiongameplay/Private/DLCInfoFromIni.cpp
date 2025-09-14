#include "DLCInfoFromIni.h"

FDLCInfoFromIni::FDLCInfoFromIni() {
    this->State = EDLCState::NotOwned;
    this->bAffectsMultiplayer = false;
    this->JoinRequestBitMaskOffset = 0;
    this->OrderIndex = 0;
}

