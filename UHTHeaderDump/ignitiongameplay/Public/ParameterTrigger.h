#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmTrigger -FallbackName=IgnitionFsmTrigger
#include "ParameterTrigger.generated.h"

USTRUCT(BlueprintType)
struct FParameterTrigger {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FIgnitionFsmTrigger> Parameters;
    
    IGNITIONGAMEPLAY_API FParameterTrigger();
};

