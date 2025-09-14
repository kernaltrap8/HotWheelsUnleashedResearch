#pragma once
#include "CoreMinimal.h"
#include "IgnitionPlayerController.h"
#include "IgnitionReplayPlayerController.generated.h"

class UPlayer;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionReplayPlayerController : public AIgnitionPlayerController {
    GENERATED_BODY()
public:
    AIgnitionReplayPlayerController(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SkipTime(const float InTimeToSkip);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetReplayPlayer(UPlayer* InPlayer);
    
    UFUNCTION(BlueprintCallable)
    void SetPlaybackSpeed(const float PlaybackSpeed);
    
    UFUNCTION(BlueprintCallable)
    void IncreasePlaybackSpeed();
    
    UFUNCTION(BlueprintCallable)
    void GotoTimeInSeconds(const float TimeInSeconds);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTotalTime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetPlaybackSpeed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCurrentTime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCurrentPercentage() const;
    
    UFUNCTION(BlueprintCallable)
    void DecreasePlaybackSpeed();
    
};

