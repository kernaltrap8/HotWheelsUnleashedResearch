#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "HUDEventWidget.generated.h"

class AGameCompetitor;
class AIgnitionCompetitionGameState;
class UGameDataRetrieverComponent;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UHUDEventWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameCompetitor* Competitor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameDataRetrieverComponent* GameDataRetriever;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionCompetitionGameState* GameState;
    
public:
    UHUDEventWidget();

protected:
    UFUNCTION(BlueprintCallable)
    void OnEndLap(int32 Lap, float TimeLap, bool bIsBestLap);
    
};

