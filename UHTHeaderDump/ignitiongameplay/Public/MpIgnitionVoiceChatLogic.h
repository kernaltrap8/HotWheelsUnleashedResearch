#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=UniqueNetIdRepl -FallbackName=UniqueNetIdRepl
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "MpIgnitionVoiceChatLogic.generated.h"

class UMpIgnitionVoiceItemLogic;
class UPanelWidget;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UMpIgnitionVoiceChatLogic : public UIgnitionWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPanelWidget* WidgetsContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UMpIgnitionVoiceItemLogic*> WidgetsPool;
    
public:
    UMpIgnitionVoiceChatLogic();

private:
    UFUNCTION(BlueprintCallable)
    void OnPlayerLeft(const FString& PlayerName, const FUniqueNetIdRepl& PlayerId);
    
    UFUNCTION(BlueprintCallable)
    void OnGameStateAvailableHandler();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    UPanelWidget* GetWidgetsContainer();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool GetWidgets(UPARAM(Ref) TArray<UMpIgnitionVoiceItemLogic*>& Widgets);
    
};

