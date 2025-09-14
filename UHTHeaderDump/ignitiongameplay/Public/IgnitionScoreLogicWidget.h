#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "IgnitionScoreLogicWidget.generated.h"

class UIgnitionScoreLandingLogicWidget;
class UIgnitionScoreManagerComponent;
class UIgnitionScoreTotalLogicWidget;
class UIgnitionTextBlock;
class UScoreCalculatorEvent;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionScoreLogicWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* LogicScoreIdText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* LogicCurrentPointsText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionScoreTotalLogicWidget* LogicTotalScoreWidgetRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionScoreLandingLogicWidget* LogicLandingWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* OnCalculusStartedLogicAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* OnCalculusAbortedLogicAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* OnCalculusCompletedLogicAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* OnWidgetSwitchLogicAnimation;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UWidgetAnimation*> AnimationsQueue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UScoreCalculatorEvent* ScoreCalculatorEventRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UScoreCalculatorEvent* ScoreCalculatorEventToSwitchRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionScoreManagerComponent* ScoreManagerRef;
    
public:
    UIgnitionScoreLogicWidget();

    UFUNCTION(BlueprintCallable)
    void OnScoreSwitchAnimationFinished();
    
    UFUNCTION(BlueprintCallable)
    void OnScoreCompletedAnimationFinished();
    
    UFUNCTION(BlueprintCallable)
    void OnScoreAnimationFinished();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnCalculusStarted();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnCalculusCompleted();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnCalculusAborted();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void InitializeScoreWidget();
    
};

