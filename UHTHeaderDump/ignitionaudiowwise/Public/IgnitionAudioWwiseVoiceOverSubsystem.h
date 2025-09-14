#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=AkAudio -ObjectName=EAkResult -FallbackName=EAkResult
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
#include "IgnitionAudioWwiseVoiceOverSubsystem.generated.h"

class UAkAudioBank;

UCLASS(Blueprintable, Config=Game)
class IGNITIONAUDIOWWISE_API UIgnitionAudioWwiseVoiceOverSubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAkAudioBank* VoiceOverBank;
    
public:
    UIgnitionAudioWwiseVoiceOverSubsystem();

private:
    UFUNCTION(BlueprintCallable)
    void UnLoadVoiceOverBank();
    
    UFUNCTION(BlueprintCallable)
    void OnBankUnLoaded(EAkResult InResult);
    
    UFUNCTION(BlueprintCallable)
    void OnBankLoaded(EAkResult InResult);
    
    UFUNCTION(BlueprintCallable)
    void LoadVoiceOverBank(bool bIsCompleted);
    
public:
    UFUNCTION(BlueprintCallable)
    bool IsInitialized();
    
};

