#include "CareerSceneManager.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
#include "CareerSceneAnimHub.h"
#include "CareerSceneDebugHub.h"
#include "CareerSceneNavHub.h"

ACareerSceneManager::ACareerSceneManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->Config = NULL;
    this->BoundsCompo = CreateDefaultSubobject<UBoxComponent>(TEXT("BoundsCompo"));
    this->NavHub = CreateDefaultSubobject<UCareerSceneNavHub>(TEXT("NavHub"));
    this->AnimHub = CreateDefaultSubobject<UCareerSceneAnimHub>(TEXT("AnimHub"));
    this->DebugHub = CreateDefaultSubobject<UCareerSceneDebugHub>(TEXT("DebugHub"));
    this->CurrPad = NULL;
    this->SavedCurrPad = NULL;
}


