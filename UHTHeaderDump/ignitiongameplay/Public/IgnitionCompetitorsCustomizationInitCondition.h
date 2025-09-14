#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "IgnitionCompetitorsCustomizationInitCondition.generated.h"

class UIgnitionRaceCustomizationFsmState;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionCompetitorsCustomizationInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionRaceCustomizationFsmState* CustomizationState;
    
public:
    UIgnitionCompetitorsCustomizationInitCondition();

private:
    UFUNCTION(BlueprintCallable)
    void HandleOnCustomizationCompleted();
    
};

