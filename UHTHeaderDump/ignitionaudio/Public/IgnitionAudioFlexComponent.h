#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "IgnitionAudioFlexRtItem.h"
#include "IgnitionAudioRTDataElement.h"
#include "IgnitionAudioFlexComponent.generated.h"

class UIgnitionAudioFlexAsset;
class UIgnitionAudioFlexBinder;
class UObject;

UCLASS(Abstract, Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONAUDIO_API UIgnitionAudioFlexComponent : public UActorComponent, public IIgnitionRaceElement, public IIgnitionAudioRTDataElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionAudioFlexAsset* Asset;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionAudioFlexBinder*> Binders;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, FIgnitionAudioFlexRtItem> RtItems;
    
public:
    UIgnitionAudioFlexComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void Stop(const FName& InItem);
    
    UFUNCTION(BlueprintCallable)
    void SetSwitch(const FName& InItem, const FString& InGroup, const FString& InState);
    
    UFUNCTION(BlueprintCallable)
    void SetRTPCValue(const FName& InItem, const FString& InRTPC, float InValue, int32 InInterpolationTimeMs);
    
    UFUNCTION(BlueprintCallable)
    void SetGlobalRTPC(const FString& InRTPCName, float InRTPCValue, float InInterpolationTimeSeconds);
    
    UFUNCTION(BlueprintCallable)
    void PostEventWithObject(const FName& InItem, UObject* EventObj, bool InContinuous);
    
    UFUNCTION(BlueprintCallable)
    void PostEvent(const FName& InItem, const FString& InEvent, bool InContinuous);
    
    UFUNCTION(BlueprintCallable)
    void PostCustomEvent(const FName& InItem, const FString& InEvent, bool InContinuous);
    
    UFUNCTION(BlueprintCallable)
    void LoadBanksByName(const TSet<FString>& InBankNames);
    
    UFUNCTION(BlueprintCallable)
    void FlexInit();
    
    UFUNCTION(BlueprintCallable)
    void FlexDeinit();
    
    UFUNCTION(BlueprintCallable)
    void ExecMacro(const FName& InMacro, float InValue);
    
    UFUNCTION(BlueprintCallable)
    void DeactivateItem(const FName& InItem);
    
    UFUNCTION(BlueprintCallable)
    void DeactivateAllItems();
    
    UFUNCTION(BlueprintCallable)
    void ApplyCustomization(const TMap<FString, FString>& CustomAudioEvents);
    
    UFUNCTION(BlueprintCallable)
    void ActivateItem(const FName& InItem);
    
    UFUNCTION(BlueprintCallable)
    void ActivateAllItems();
    

    // Fix for true pure virtual functions not being implemented
};

