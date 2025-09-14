#include "CareerPadSavePacket.h"

FCareerPadSavePacket::FCareerPadSavePacket() {
    this->_Hidden = false;
    this->_Completed = false;
    this->_Rank = 0;
    this->_BestLapTime = 0.00f;
    this->_IsNew = false;
}

