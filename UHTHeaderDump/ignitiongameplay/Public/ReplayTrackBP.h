#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplayTrack -FallbackName=ReplayTrack
#include "ReplayTrackBP.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UReplayTrackBP : public UReplayTrack {
    GENERATED_BODY()
public:
    UReplayTrackBP(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnStop();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnStartRecording();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnStartPlayback();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSaveState(int32 Frame, float Time);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnResumeRecording(int32 Frame, float Time);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnRestoreState(int32 Frame, float Time);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnPauseRecording(int32 Frame, float Time);
    
};

