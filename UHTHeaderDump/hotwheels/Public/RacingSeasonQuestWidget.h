#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "RacingSeasonQuestData.h"
#include "RacingSeasonQuestWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API URacingSeasonQuestWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
    URacingSeasonQuestWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void InitWidget(FRacingSeasonQuestData InRacingSeasonQuestData);
    
};

