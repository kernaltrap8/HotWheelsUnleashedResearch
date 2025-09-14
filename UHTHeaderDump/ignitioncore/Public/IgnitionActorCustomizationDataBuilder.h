#pragma once
#include "CoreMinimal.h"
#include "IgnitionActorCustomizationData.h"
#include "IgnitionActorCustomizationDataBuilder.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionActorCustomizationDataBuilder {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionActorCustomizationData BuildingObject;
    
public:
    FIgnitionActorCustomizationDataBuilder();
};

