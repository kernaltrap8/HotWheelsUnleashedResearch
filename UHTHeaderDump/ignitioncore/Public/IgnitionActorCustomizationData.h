#pragma once
#include "CoreMinimal.h"
#include "IgnitionActorCustomizationData.generated.h"

class UIgnitionDataAsset;

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionActorCustomizationData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionDataAsset*> AdditionalDataAssets;
    
    FIgnitionActorCustomizationData();
};

