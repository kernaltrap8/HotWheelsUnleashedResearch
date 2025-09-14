#pragma once
#include "CoreMinimal.h"
#include "GameEventDecoratorConfiguration.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONNETWORK_API FGameEventDecoratorConfiguration {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UClass*> Decorators;
    
    FGameEventDecoratorConfiguration();
};

