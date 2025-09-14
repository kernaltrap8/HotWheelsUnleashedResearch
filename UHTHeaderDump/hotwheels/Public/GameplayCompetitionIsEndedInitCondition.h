#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "GameplayCompetitionIsEndedInitCondition.generated.h"

class AIgnitionCompetition;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameplayCompetitionIsEndedInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionCompetition* CurrentCompetition;
    
public:
    UGameplayCompetitionIsEndedInitCondition();

};

