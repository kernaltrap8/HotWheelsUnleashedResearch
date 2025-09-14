#include "DragonConfig.h"

UDragonConfig::UDragonConfig() {
    this->ButtonAnimationCamera = 2;
    this->ButtonAnimationDelay = 0.10f;
    this->ButtonAnimationDuration = 8.00f;
    this->ButtonHighlightDuration = 1.00f;
    this->LeftButtonMaterialSlotName = TEXT("LeftButton");
    this->MiddleButtonMaterialSlotName = TEXT("MiddleButton");
    this->RightButtonMaterialSlotName = TEXT("RightButton");
    this->ButtonMaterialColorParamName = TEXT("Additional Emissive");
    this->BottomFireSocketName = TEXT("BottomFire");
    this->MouthFireSocketName = TEXT("MouthFire");
    this->MouthSmokeSocketNameL = TEXT("MouthSmoke_L");
    this->MouthSmokeSocketNameR = TEXT("MouthSmoke_R");
    this->NoseSmokeSocketNameL = TEXT("NoseSmoke_L");
    this->NoseSmokeSocketNameR = TEXT("NoseSmoke_R");
    this->BottomFireDelay = 0.00f;
    this->MouthFireDelay = 0.00f;
    this->PowerUpName = TEXT("AM_Dragon");
    this->DebugOverprint = false;
}


