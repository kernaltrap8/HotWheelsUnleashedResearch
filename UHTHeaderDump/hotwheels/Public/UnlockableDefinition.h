#pragma once
#include "CoreMinimal.h"
#include "UnlockableDefinition.generated.h"

class UUnlockableData;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FUnlockableDefinition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Key;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUnlockableData* Data;
    
    FUnlockableDefinition();
};

