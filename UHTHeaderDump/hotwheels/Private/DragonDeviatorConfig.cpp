#include "DragonDeviatorConfig.h"

UDragonDeviatorConfig::UDragonDeviatorConfig() {
    this->HeadRotationTime = 3.00f;
    this->WarningTime = 1.00f;
    this->OpenMouthTime = 1.00f;
    this->FireTime = 3.00f;
    this->FireEffectDelay = 0.00f;
    this->CloseMouthTime = 1.00f;
    this->LeftButtonMaterialSlotName = TEXT("LeftButton");
    this->MiddleButtonMaterialSlotName = TEXT("MiddleButton");
    this->RightButtonMaterialSlotName = TEXT("RightButton");
    this->ButtonMaterialColorParamName = TEXT("Additional Emissive");
    this->BlinkSpeed = 1.00f;
}


