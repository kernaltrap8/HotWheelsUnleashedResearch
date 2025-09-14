#include "FadingOutModulator.h"

FFadingOutModulator::FFadingOutModulator() {
    this->Value = 0.00f;
    this->ElapsedTime = 0.00f;
    this->bSpike = false;
}

