#include "WeatherManager.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
#include "Templates/SubclassOf.h"

AWeatherManager::AWeatherManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->CurrentCondition = NULL;
    this->bConditionLoaded = false;
}

bool AWeatherManager::LoadCondition(const FGameplayTag& ConditionName) {
    return false;
}

AWeatherManager* AWeatherManager::GetWeatherManager(const UObject* WorldContext) {
    return NULL;
}

UActorComponent* AWeatherManager::FindModuleComponentByClass(const TSubclassOf<UActorComponent> ComponentClass) const {
    return NULL;
}


