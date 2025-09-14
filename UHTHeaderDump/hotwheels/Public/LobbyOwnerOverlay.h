#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "LobbyOwnerOverlay.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API ULobbyOwnerOverlay : public UIgnitionWidget {
    GENERATED_BODY()
public:
    ULobbyOwnerOverlay();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleOnOwnerChanged(const FString& InPlayerName);
    
};

