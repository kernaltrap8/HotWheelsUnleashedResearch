#pragma once
#include "CoreMinimal.h"
#include "DecoratorConfiguration.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONNETWORK_API FDecoratorConfiguration {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UClass*> Decorators;
    
    FDecoratorConfiguration();
};

