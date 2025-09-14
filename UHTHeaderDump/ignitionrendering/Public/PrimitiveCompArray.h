#pragma once
#include "CoreMinimal.h"
#include "PrimitiveCompArray.generated.h"

class UPrimitiveComponent;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FPrimitiveCompArray {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UPrimitiveComponent*> PrimitiveComponents;
    
    FPrimitiveCompArray();
};

