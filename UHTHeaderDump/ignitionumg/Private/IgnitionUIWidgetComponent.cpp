#include "IgnitionUIWidgetComponent.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=EWidgetBlendMode -FallbackName=EWidgetBlendMode

UIgnitionUIWidgetComponent::UIgnitionUIWidgetComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReceiveHardwareInput = true;
    this->BlendMode = EWidgetBlendMode::Transparent;
}


