#pragma once
#include "CoreMinimal.h"
#include "PrimitiveComponentArray.generated.h"

class UPrimitiveComponent;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FPrimitiveComponentArray {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UPrimitiveComponent*> PrimitiveComponents;
    
    FPrimitiveComponentArray();
};

