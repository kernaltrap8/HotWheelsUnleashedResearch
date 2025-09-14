#include "SplineSwitchItem.h"

ASplineSwitchItem::ASplineSwitchItem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bEnableSplineSwitch = true;
    this->SplineTags.AddDefaulted(1);
}


