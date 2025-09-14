#include "IgnitionSkipTimeActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=InputComponent -FallbackName=InputComponent

AIgnitionSkipTimeActor::AIgnitionSkipTimeActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->InputComponent = CreateDefaultSubobject<UInputComponent>(TEXT("SkipTimeInputComponent"));
    this->SkipTimeAction = TEXT("SkipTime");
    this->SpeedMultiplier = 10.00f;
    this->LapGenerationInterval = 10.00f;
    this->AutomaticStopThreshold = -1.00f;
}


