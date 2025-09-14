#pragma once
#include "CoreMinimal.h"
#include "IgnitionActorCustomizationData.h"
#include "IgnitionActorCustomizationRequest.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionActorCustomizationRequest {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionActorCustomizationData ActorCustomizationData;
    
    IGNITIONCORE_API FIgnitionActorCustomizationRequest();
};

