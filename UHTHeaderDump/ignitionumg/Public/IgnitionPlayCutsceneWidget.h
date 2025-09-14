#pragma once
#include "CoreMinimal.h"
#include "IgnitionWidget.h"
#include "OnCutsceneEndedDelegate.h"
#include "IgnitionPlayCutsceneWidget.generated.h"

class AActor;
class UAudioComponent;
class UMaterial;
class UMediaPlayer;
class UMediaSoundComponent;
class UMediaSource;
class USoundWave;

UCLASS(Blueprintable, EditInlineNew, Config=Game)
class IGNITIONUMG_API UIgnitionPlayCutsceneWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMediaPlayer* MovieMediaPlayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USoundWave* MovieSoundWave;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterial* MovieMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMediaSource* MovieMediaSource;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString MovieMediaName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool isSkippable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableListenInput;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool DestroyAfterMovieEnded;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Looped;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCutsceneEnded OnCutsceneEnded;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsEnablePauseWhenSuspended;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UAudioComponent* MovieSoundComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMediaSoundComponent* MovieMediaSoundComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* MediaSoundActor;
    
public:
    UIgnitionPlayCutsceneWidget();

    UFUNCTION(BlueprintCallable)
    void Skip();
    
    UFUNCTION(BlueprintCallable)
    void Resume();
    
    UFUNCTION(BlueprintCallable)
    void PlayDefaultCutscene(const bool InPlayAudioFromVideo);
    
    UFUNCTION(BlueprintCallable)
    void PlayCutscene(USoundWave* InSoundWave, const FString& InMovieName, const bool InSkippable, bool InPlayAudio);
    
    UFUNCTION(BlueprintCallable)
    void Play();
    
    UFUNCTION(BlueprintCallable)
    void Pause();
    
    UFUNCTION(BlueprintCallable)
    void OnEndReached();
    
    UFUNCTION(BlueprintCallable)
    void MediaOpened(const FString& URL);
    
    UFUNCTION(BlueprintCallable)
    void EndReached();
    
};

