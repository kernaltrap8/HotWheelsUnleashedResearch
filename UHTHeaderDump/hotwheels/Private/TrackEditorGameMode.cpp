#include "TrackEditorGameMode.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionFsmComponent -FallbackName=IgnitionFsmComponent

ATrackEditorGameMode::ATrackEditorGameMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultEntryPoint = TEXT("GoToDefaultEntryPoint");
    this->FSMComponent = CreateDefaultSubobject<UIgnitionFsmComponent>(TEXT("FSMComponent"));
}


