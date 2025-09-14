#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "LobbyWarningOverlay.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API ULobbyWarningOverlay : public UIgnitionWidget {
    GENERATED_BODY()
public:
    ULobbyWarningOverlay();

    UFUNCTION(BlueprintCallable)
    void ShowWarning();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnDectivate();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnActivate();
    
    UFUNCTION(BlueprintCallable)
    void HideWarning();
    
};

