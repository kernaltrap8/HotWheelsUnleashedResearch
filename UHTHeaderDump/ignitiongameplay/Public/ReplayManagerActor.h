#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "ReplayManagerActor.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONGAMEPLAY_API AReplayManagerActor : public AActor, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float PlaySpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool Paused;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool UpdateReplayState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AutoRestart;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PhysicsSyncPeriod;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsRewindMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableSideEffects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RewindStartTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RewindMinTime;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float CurrentTime;
    
public:
    AReplayManagerActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetPlaybackTimeRange(float TimeMin, float TimeMax);
    
    UFUNCTION(BlueprintCallable)
    void SeekPercentage(float Percentage);
    
    UFUNCTION(BlueprintCallable)
    void Seek(float Time);
    
    UFUNCTION(BlueprintCallable)
    void ResetPlaybackTimeRange();
    
    UFUNCTION(BlueprintCallable)
    bool HasValidPlaybackTimeRange();
    
    UFUNCTION(BlueprintCallable)
    float GetRangedTotalTime();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetRangedPercentage() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetPercentage() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCurrentTime() const;
    
    UFUNCTION(BlueprintCallable)
    float GetAvailableStartTime();
    

    // Fix for true pure virtual functions not being implemented
};

