#include "OptionConstraint.h"

FOptionConstraint::FOptionConstraint() {
    this->ApplyRule = EOptionConstraintApplyRule::Always;
    this->bApplyInvertedIfNotMatch = false;
}

