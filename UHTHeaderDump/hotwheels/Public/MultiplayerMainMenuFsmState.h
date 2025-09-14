#pragma once
#include "CoreMinimal.h"
#include "ButtonsListElementSetup.h"
#include "SimpleMenuState.h"
#include "MultiplayerMainMenuFsmState.generated.h"

class AGameMenuSceneManager;
class APlayerController;

UCLASS(Blueprintable)
class HOTWHEELS_API UMultiplayerMainMenuFsmState : public USimpleMenuState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FButtonsListElementSetup TestJoinButtonConfiguration;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameMenuSceneManager* MenuSceneManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerController* UIPlayerController;
    
public:
    UMultiplayerMainMenuFsmState();

};

