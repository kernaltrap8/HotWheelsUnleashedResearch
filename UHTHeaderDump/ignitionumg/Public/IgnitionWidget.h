#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=EUMGSequencePlayMode -FallbackName=EUMGSequencePlayMode
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=UserWidget -FallbackName=UserWidget
#include "Templates/SubclassOf.h"
#include "IgnitionWidget.generated.h"

class UWidget;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionWidget : public UUserWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* PendingTransitionAnimation;
    
public:
    UIgnitionWidget();

    UFUNCTION(BlueprintCallable)
    void ResumeListeningAction(bool PropagateToChildren);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic)
    void PlayTransitionAnimation(UWidgetAnimation* InAnimation, float StartAtTime, int32 NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode::Type> PlayMode, float PlaybackSpeed);
    
    UFUNCTION(BlueprintCallable)
    void PauseListeningAction(bool PropagateToChildren);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnTransitionFinished();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintNativeEvent)
    void OnTransitionAnimationFinished(UWidgetAnimation* Animation);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintCosmetic)
    TArray<UWidget*> GetInnerWidgets(TSubclassOf<UWidget> WidgetClass);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintNativeEvent)
    void FirstFocus();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ExecuteAction(const FString& Action, const FString& Parameter);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic)
    void EnableInteraction();
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic)
    void DisableInteraction();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void BeginExit();
    
};

