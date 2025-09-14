#include "CustomizationGameMode.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionFsmComponent -FallbackName=IgnitionFsmComponent
#include "GameHUD.h"

ACustomizationGameMode::ACustomizationGameMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HUDClass = AGameHUD::StaticClass();
    this->DefaultEntryPoint = TEXT("GoToDefaultEntryPoint");
    this->FSMComponent = CreateDefaultSubobject<UIgnitionFsmComponent>(TEXT("FSMComponent"));
}


