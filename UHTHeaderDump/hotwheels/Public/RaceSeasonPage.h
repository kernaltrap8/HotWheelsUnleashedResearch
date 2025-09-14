#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Timespan -FallbackName=Timespan
#include "OnRewardAnimationEndedDelegate.h"
#include "OnRewardAnimationStartedDelegate.h"
#include "SimpleSelectionPage.h"
#include "RaceSeasonPage.generated.h"

class URacingSeasonItemModel;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API URaceSeasonPage : public USimpleSelectionPage {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnRewardAnimationEnded OnRewardAnimationEnded;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnRewardAnimationStarted OnRewardAnimationStarted;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CurrentSeasonExperience;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    URacingSeasonItemModel* NextSelectedModel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsDLCAvailable;
    
public:
    URaceSeasonPage();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ToggleDLCVisibility(bool IsVisible);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void StopLevelUpAnimation();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SkipProgressAnimation();
    
protected:
    UFUNCTION(BlueprintCallable)
    void PlayGoEnded();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnRacingSeasonExpired();
    
    UFUNCTION(BlueprintCallable)
    void OnDLCExpired();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetCurrentSeasonName();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTimespan GetCurrentRacingSeasonRemainingTime();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTimespan GetCurrentDLCSeasonRemainingTime();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ActivateResultsModeProgressive(const TArray<int32>& InNextLevels);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ActivateResultsMode(int32 InResultExperience, const TArray<int32>& InNextLevels);
    
};

