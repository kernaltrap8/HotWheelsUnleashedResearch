#pragma once
#include "CoreMinimal.h"
#include "IgnitionMergeActorsInitCondition.h"
#include "IgnitionMergeCompetitorsInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionMergeCompetitorsInitCondition : public UIgnitionMergeActorsInitCondition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bMergeVehicles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bMergePilots;
    
    UIgnitionMergeCompetitorsInitCondition();

};

