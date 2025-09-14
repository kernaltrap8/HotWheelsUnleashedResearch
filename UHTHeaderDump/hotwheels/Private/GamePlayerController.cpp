#include "GamePlayerController.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=MpPlayerControllerWaitPlayersComponent -FallbackName=MpPlayerControllerWaitPlayersComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=PlayerControllerCommonComponent -FallbackName=PlayerControllerCommonComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionFsmComponent -FallbackName=IgnitionFsmComponent
#include "GameMpPlayerControllerCommonComponent.h"
#include "GameSessionPropertiesControllerComponent.h"
#include "GameVoiceComponent.h"
#include "PlayerSelectionControllerComponent.h"
#include "RaceSelectionControllerComponent.h"

AGamePlayerController::AGamePlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ClickEventKeys.AddDefaulted(1);
    this->PlayerControllerCommonComponent = CreateDefaultSubobject<UPlayerControllerCommonComponent>(TEXT("PlayerControllerCommonComponent"));
    this->PlayerControllerFSMComponent = CreateDefaultSubobject<UIgnitionFsmComponent>(TEXT("IgnitionFsmComponent"));
    this->MpPlayerControllerCommonComponent = CreateDefaultSubobject<UGameMpPlayerControllerCommonComponent>(TEXT("MpPlayerControllerCommonComponent"));
    this->MpPlayerControllerWaitComponent = CreateDefaultSubobject<UMpPlayerControllerWaitPlayersComponent>(TEXT("MpPlayerControllerWaitComponent"));
    this->PlayerSelectionControllerComponent = CreateDefaultSubobject<UPlayerSelectionControllerComponent>(TEXT("PlayerSelectionControllerComponent"));
    this->RaceSelectionControllerComponent = CreateDefaultSubobject<URaceSelectionControllerComponent>(TEXT("RaceSelectionControllerComponent"));
    this->SessionPropertiesControllerComponent = CreateDefaultSubobject<UGameSessionPropertiesControllerComponent>(TEXT("SessionPropertiesControllerComponent"));
    this->MpVoiceComponent = CreateDefaultSubobject<UGameVoiceComponent>(TEXT("VoiceComponent"));
    this->VoiceChatOverlayClass = NULL;
    this->LeaveSessionLabel = TEXT("LeaveSession");
    this->ExitToMainMenuLabel = TEXT("ExitToMainMenu");
    this->MpOverlayClass = NULL;
    this->MpOverlay = NULL;
}

AGamePlayerController* AGamePlayerController::GetGamePlayerController(const UObject* WorldContextObject, int32 PlayerIndex) {
    return NULL;
}


