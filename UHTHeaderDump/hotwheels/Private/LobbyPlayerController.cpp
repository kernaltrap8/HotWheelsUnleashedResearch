#include "LobbyPlayerController.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionOnline -ObjectName=PlayerControllerMatchComponent -FallbackName=PlayerControllerMatchComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=PlayerVotingComponent -FallbackName=PlayerVotingComponent
#include "PlayerSelectionLobbyValidationControllerComponent.h"
#include "SessionOwnerManagerPlayerComponent.h"

ALobbyPlayerController::ALobbyPlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ClickEventKeys.AddDefaulted(1);
    this->PlayerVotingComponent = CreateDefaultSubobject<UPlayerVotingComponent>(TEXT("PlayerVotingComponent"));
    this->SessionOwnerManagerPlayerComponent = CreateDefaultSubobject<USessionOwnerManagerPlayerComponent>(TEXT("SessionOwnerManagerPlayerComponent"));
    this->PlayerSelectionValidationControllerComponent = CreateDefaultSubobject<UPlayerSelectionLobbyValidationControllerComponent>(TEXT("PlayerSelectionValidationControllerComponent"));
    this->MatchComponent = CreateDefaultSubobject<UPlayerControllerMatchComponent>(TEXT("PlayerControllerMatchComponent"));
}

void ALobbyPlayerController::ConfigureServerBrowsing_Implementation(const FString& Tag, const TArray<FName>& CrossTags, const int32 MajorVersion) {
}
bool ALobbyPlayerController::ConfigureServerBrowsing_Validate(const FString& Tag, const TArray<FName>& CrossTags, const int32 MajorVersion) {
    return true;
}


