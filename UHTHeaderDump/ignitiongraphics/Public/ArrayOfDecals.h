#pragma once
#include "CoreMinimal.h"
#include "ArrayOfDecals.generated.h"

class UDecalComponent;

USTRUCT(BlueprintType)
struct FArrayOfDecals {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UDecalComponent*> Data;
    
    IGNITIONGRAPHICS_API FArrayOfDecals();
};

