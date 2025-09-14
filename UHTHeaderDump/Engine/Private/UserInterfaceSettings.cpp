#include "UserInterfaceSettings.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionDPIScalingRule -FallbackName=IgnitionDPIScalingRule

UUserInterfaceSettings::UUserInterfaceSettings() {
    this->RenderFocusRule = ERenderFocusRule::Never;
    this->ApplicationScale = 1.00f;
    this->UIScaleRule = EUIScalingRule::Custom;
    this->bAllowHighDPIInGameMode = false;
    this->bLoadWidgetsOnDedicatedServer = true;
    this->CustomScalingRuleClassInstance = UIgnitionDPIScalingRule::StaticClass();
}


