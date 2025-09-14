#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "IgnitionActorLightsContainer.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionActorLightsContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AActor> ActorsClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> LightsTags;
    
    FIgnitionActorLightsContainer();
};

