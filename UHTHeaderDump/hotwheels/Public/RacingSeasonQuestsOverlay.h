#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Timespan -FallbackName=Timespan
#include "GameSpecificOverlay.h"
#include "RacingSeasonQuestsOverlay.generated.h"

class URacingSeasonQuestWidget;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API URacingSeasonQuestsOverlay : public UGameSpecificOverlay {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URacingSeasonQuestWidget* EasyQuestWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URacingSeasonQuestWidget* MediumQuestWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URacingSeasonQuestWidget* HardQuestWidget;
    
public:
    URacingSeasonQuestsOverlay();

protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTimespan GetCurrentQuestsRemainingTime();
    
};

