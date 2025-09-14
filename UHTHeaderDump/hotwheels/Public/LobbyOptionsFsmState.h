#pragma once
#include "CoreMinimal.h"
#include "BaseOptionsFsmState.h"
#include "LobbyOptionsFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API ULobbyOptionsFsmState : public UBaseOptionsFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> HubNavigationButtons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> LobbyNavigationButtons;
    
public:
    ULobbyOptionsFsmState();

};

