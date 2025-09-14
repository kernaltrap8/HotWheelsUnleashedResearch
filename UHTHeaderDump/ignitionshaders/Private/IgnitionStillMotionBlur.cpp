#include "IgnitionStillMotionBlur.h"

FIgnitionStillMotionBlur::FIgnitionStillMotionBlur() {
    this->Frame = NULL;
    this->Result = NULL;
    this->AccumulatorsRW[0] = NULL;
    this->AccumulatorsRW[1] = NULL;
    this->AccumulatorsRW[2] = NULL;
    this->AccumulatorsRD[0] = NULL;
    this->AccumulatorsRD[1] = NULL;
    this->AccumulatorsRD[2] = NULL;
    this->AccumulatedFrames = 0;
    this->TileIndex = 0;
}

