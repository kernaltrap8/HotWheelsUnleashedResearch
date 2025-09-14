#pragma once
#include "CoreMinimal.h"
#include "InitializationData.generated.h"

USTRUCT(BlueprintType)
struct FInitializationData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName GameMatchState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsSpectator;
    
    IGNITIONNETWORK_API FInitializationData();
};

