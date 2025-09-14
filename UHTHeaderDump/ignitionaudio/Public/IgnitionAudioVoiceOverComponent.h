#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "IgnitionAudioVoiceOverComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONAUDIO_API UIgnitionAudioVoiceOverComponent : public USceneComponent, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnIgnitionAudioVoiceOverStoppedDelegate);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnIgnitionAudioVoiceOverStoppedDelegate OnAllVoiceOverEndedDelegate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UClass* DataProvider;
    
    UIgnitionAudioVoiceOverComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    bool UnregisterVoiceOver(FName InCategory, FName InSoundEvent);
    
    UFUNCTION(BlueprintCallable)
    void UnregisterAutomaticVoiceOver(FName InCategory);
    
    UFUNCTION(BlueprintCallable)
    void ResumeCurrentEvent();
    
    UFUNCTION(BlueprintCallable)
    bool RemoveRawVoiceOver(FName InEventName);
    
    UFUNCTION(BlueprintCallable)
    bool RegisterVoiceOver(FName InCategory, FName InSoundEvent, bool bRegisterCategoryHistory, bool bForcePlay);
    
    UFUNCTION(BlueprintCallable)
    void RegisterAutomaticVoiceOver(FName InCategory);
    
    UFUNCTION(BlueprintCallable)
    void PauseCurrentEvent();
    
    UFUNCTION(BlueprintCallable)
    bool IsCurrentEventPaused();
    
    UFUNCTION(BlueprintCallable)
    bool AddRawVoiceOver(FName InEventName, bool bForcePlay);
    

    // Fix for true pure virtual functions not being implemented
};

