#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "IgnitionAudioUIEventHandle.h"
#include "IgnitionAudioFunctionLibrary.generated.h"

class UWorld;

UCLASS(Blueprintable)
class IGNITIONAUDIO_API UIgnitionAudioFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionAudioFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static FIgnitionAudioUIEventHandle UpdateUIEvent(FIgnitionAudioUIEventHandle InHandle, const FName& InParamId, float InValue);
    
    UFUNCTION(BlueprintCallable)
    static void StopUIEvent(FIgnitionAudioUIEventHandle InHandle);
    
    UFUNCTION(BlueprintCallable)
    static void SetSpeakerOutputVolume(float InVolume, int32 InPlayerIndex);
    
    UFUNCTION(BlueprintCallable)
    static void SetHapticOutputVolume(float InVolume, int32 InPlayerIndex);
    
    UFUNCTION(BlueprintCallable)
    static void SetHapticMotionIntensity(float InIntensity);
    
    UFUNCTION(BlueprintCallable)
    static void RemoveSpeakerDevice(int32 InPlayerIndex);
    
    UFUNCTION(BlueprintCallable)
    static void RemoveHapticDevice(int32 InPlayerIndex);
    
    UFUNCTION(BlueprintCallable)
    static FIgnitionAudioUIEventHandle PostUIEvent(const FName& InEventId, const FName& InContext);
    
    UFUNCTION(BlueprintCallable)
    static void ConfigureSpeakerDevice(UWorld* InWorld, bool bForceRecreate);
    
    UFUNCTION(BlueprintCallable)
    static void ConfigureHapticDevice(UWorld* InWorld, bool bForceRecreate);
    
};

