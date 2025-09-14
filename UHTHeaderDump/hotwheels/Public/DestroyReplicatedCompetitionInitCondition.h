#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "EEventType.h"
#include "DestroyReplicatedCompetitionInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UDestroyReplicatedCompetitionInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EEventType> CompetitionsToDontDestroy;
    
    UDestroyReplicatedCompetitionInitCondition();

};

