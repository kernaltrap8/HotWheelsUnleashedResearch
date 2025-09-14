#pragma once
#include "CoreMinimal.h"
#include "InteractiveObjectUtilityInput.generated.h"

class UGameSERInteractiveObjectsData;
class UIgnitionAIStrategy;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FInteractiveObjectUtilityInput {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameSERInteractiveObjectsData* Params;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionAIStrategy* AICurrentStrategy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionAIStrategy* AIPrevStrategy;
    
    FInteractiveObjectUtilityInput();
};

