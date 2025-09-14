#pragma once
#include "CoreMinimal.h"
#include "GameSpecificPage.h"
#include "MatchmakingPage.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UMatchmakingPage : public UGameSpecificPage {
    GENERATED_BODY()
public:
    UMatchmakingPage();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ChangeWaitingText(const FText& InText);
    
};

