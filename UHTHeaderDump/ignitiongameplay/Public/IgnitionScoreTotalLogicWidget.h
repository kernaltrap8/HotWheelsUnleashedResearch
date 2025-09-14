#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "IgnitionScoreTotalLogicWidget.generated.h"

class UIgnitionScoreManagerComponent;
class UIgnitionTextBlock;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionScoreTotalLogicWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* LogicTotalCurrentPointsText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* OnAddPointsAnimation;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionScoreManagerComponent* ScoreManagerRef;
    
public:
    UIgnitionScoreTotalLogicWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void InitializeTotalScoreWidget();
    
};

