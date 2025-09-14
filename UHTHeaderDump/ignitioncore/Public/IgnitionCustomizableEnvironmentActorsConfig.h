#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "IgnitionCustomizableEnvironmentActorsConfig.generated.h"

class UIgnitionCustomizationGraph;

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionCustomizableEnvironmentActorsConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> ActorsTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionCustomizationGraph> CustomizationGraphClass;
    
    FIgnitionCustomizableEnvironmentActorsConfig();
};

