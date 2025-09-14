#pragma once
#include "CoreMinimal.h"
#include "IgnitionCutsceneActorCustomizationAsset.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionCutsceneActorCustomizationAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ActorSequenceName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AssetKey;
    
    IGNITIONRENDERING_API FIgnitionCutsceneActorCustomizationAsset();
};

