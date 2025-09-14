#pragma once
#include "CoreMinimal.h"
#include "GameSpecificOverlay.h"
#include "MultiplayerNotificationOverlay.generated.h"

class ULobbyUpdateOverlay;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UMultiplayerNotificationOverlay : public UGameSpecificOverlay {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    ULobbyUpdateOverlay* LobbyNotificationUpdate;
    
    UMultiplayerNotificationOverlay();

};

