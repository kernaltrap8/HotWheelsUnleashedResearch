#include "IgnitionVariableToMaterialParameter.h"

UIgnitionVariableToMaterialParameter::UIgnitionVariableToMaterialParameter(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->ActorComponentClass = NULL;
    this->Scale = 1.00f;
    this->Offset = 0.00f;
    this->Threshold = 0.00f;
    this->bEnableThreshold = false;
    this->bBindToCustomizationEvent = false;
    this->ScalarValue = 0.00f;
}


