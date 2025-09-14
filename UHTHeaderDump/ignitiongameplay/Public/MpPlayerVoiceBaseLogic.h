#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPUniqueNetId -FallbackName=BPUniqueNetId
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "MpPlayerVoiceBaseLogic.generated.h"

class APlayerState;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UMpPlayerVoiceBaseLogic : public UIgnitionWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    APlayerState* PlayerState;
    
public:
    UMpPlayerVoiceBaseLogic();

    UFUNCTION(BlueprintCallable)
    void SetPlayerState(APlayerState* NewPlayerState);
    
    UFUNCTION(BlueprintCallable)
    void SetMuted(bool IsMuted);
    
    UFUNCTION(BlueprintCallable)
    void Refresh();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HandleTalking(bool InIsTalking);
    
    UFUNCTION(BlueprintCallable)
    void HandlePlayerTalking(const FBPUniqueNetId& PlayerUniqueNetId, bool IsTalking);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HandleMuted();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HandleMicIsActive(bool bIsMicActive);
    
};

