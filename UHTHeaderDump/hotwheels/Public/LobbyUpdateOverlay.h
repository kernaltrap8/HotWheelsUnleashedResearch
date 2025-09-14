#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "LobbyUpdateOverlay.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API ULobbyUpdateOverlay : public UIgnitionWidget {
    GENERATED_BODY()
public:
    ULobbyUpdateOverlay();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleOnConfigurationChanged();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleInit();
    
    UFUNCTION(BlueprintCallable)
    void ConfigurationsChanged();
    
};

