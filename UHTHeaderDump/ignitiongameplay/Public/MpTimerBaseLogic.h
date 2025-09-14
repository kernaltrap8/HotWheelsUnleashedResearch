#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionOverlay -FallbackName=IgnitionOverlay
#include "MpTimerBaseLogic.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UMpTimerBaseLogic : public UIgnitionOverlay {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> TimerIds;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCheckForPlayerReady;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHandleAllTimers;
    
public:
    UMpTimerBaseLogic();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UnbindEvents();
    
public:
    UFUNCTION(BlueprintCallable)
    void SetTimerIds(const TArray<FName>& InTimerIds);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Refresh();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnTimerActivation(const FName& InActiveTimerId);
    
protected:
    UFUNCTION(BlueprintCallable)
    void NativeRefresh();
    
public:
    UFUNCTION(BlueprintCallable)
    bool IsTimerVisible();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleGameStateChanged();
    
public:
    UFUNCTION(BlueprintCallable)
    TArray<FName> GetTimerIds();
    
    UFUNCTION(BlueprintCallable)
    float GetTimerDuration();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetActiveTimerId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BindEvents();
    
};

