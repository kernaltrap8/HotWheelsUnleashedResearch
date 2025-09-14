#include "WipersComponent.h"

UWipersComponent::UWipersComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DebugDrawWipers = false;
    this->WaterDropRTParameter = TEXT("WaterDropsFrames");
    this->SteamMaskRTParameter = TEXT("SteamMask");
    this->DirtMaskRTParameter = TEXT("DirtMask");
    this->MudRTParameter = TEXT("Mud");
    this->WaterDropsWipersParameter = TEXT("WaterDropsWipers_Enabled");
    this->NeutralMap = NULL;
}

void UWipersComponent::UseInCarCamera(bool bIsInCar) {
}


