#include "IgnitionGameplayCompetition.h"
#include "Net/UnrealNetwork.h"

AIgnitionGameplayCompetition::AIgnitionGameplayCompetition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->StartMarkerGroupTag = TEXT("StartingGrid");
    this->bWasOpenLevelCalled = false;
    this->bIsSimulated = false;
}

void AIgnitionGameplayCompetition::OpenLevel(bool IsAbsoluteTravel, const FString& AdditionalOptions, const FName FsmEntryPoint) {
}

AIgnitionMarkerGroup* AIgnitionGameplayCompetition::GetStartMarkerGroup() const {
    return NULL;
}

void AIgnitionGameplayCompetition::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AIgnitionGameplayCompetition, Level);
    DOREPLIFETIME(AIgnitionGameplayCompetition, GameMode);
    DOREPLIFETIME(AIgnitionGameplayCompetition, WeatherInfo);
    DOREPLIFETIME(AIgnitionGameplayCompetition, WeatherConfigurationKey);
    DOREPLIFETIME(AIgnitionGameplayCompetition, StartMarkerGroupTag);
    DOREPLIFETIME(AIgnitionGameplayCompetition, AdditionalSpawnPointTags);
    DOREPLIFETIME(AIgnitionGameplayCompetition, AdditionalLayers);
    DOREPLIFETIME(AIgnitionGameplayCompetition, bWasOpenLevelCalled);
    DOREPLIFETIME(AIgnitionGameplayCompetition, bIsSimulated);
}


