#pragma once
#include "CoreMinimal.h"
#include "EActivityOjectiveStatus.h"
#include "ActivityObjective.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FActivityObjective {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ObjectiveId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EActivityOjectiveStatus ObjectiveStatus;
    
    FActivityObjective();
};

