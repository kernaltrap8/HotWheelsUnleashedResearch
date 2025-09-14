#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Timespan -FallbackName=Timespan
#include "GameSpecificButtonUserWidget.h"
#include "ContestButtonMenuWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UContestButtonMenuWidget : public UGameSpecificButtonUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString TimeFormatStringDays;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString TimeFormatStringHours;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimerUpdateIntervalSeconds;
    
public:
    UContestButtonMenuWidget();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnTimerTextChanged(const FText& InText);
    
    UFUNCTION(BlueprintCallable)
    void OnRemainingTimeUpdate(const FTimespan& InTimeSpan);
    
};

