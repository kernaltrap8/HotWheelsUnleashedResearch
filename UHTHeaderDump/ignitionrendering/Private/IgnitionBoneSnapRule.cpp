#include "IgnitionBoneSnapRule.h"

FIgnitionBoneSnapRule::FIgnitionBoneSnapRule() {
    this->Transforms = 0;
    this->Axes = 0;
    this->XAxisRemap = EIgnitionBoneSnapAxis::X;
    this->YAxisRemap = EIgnitionBoneSnapAxis::X;
    this->ZAxisRemap = EIgnitionBoneSnapAxis::X;
}

