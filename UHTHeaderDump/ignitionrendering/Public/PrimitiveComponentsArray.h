#pragma once
#include "CoreMinimal.h"
#include "PrimitiveComponentsArray.generated.h"

class UPrimitiveComponent;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FPrimitiveComponentsArray {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UPrimitiveComponent*> PrimitiveComponents;
    
    FPrimitiveComponentsArray();
};

