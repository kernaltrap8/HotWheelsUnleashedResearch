#pragma once
#include "CoreMinimal.h"
#include "AIPropertyDescriptor.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONAIREINFORCETRAINING_API FAIPropertyDescriptor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Path;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsRandomRange;
    
    FAIPropertyDescriptor();
};

