#pragma once
#include "CoreMinimal.h"
#include "SplinePhysicalMaterialArray.generated.h"

class UPhysicalMaterial;

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FSplinePhysicalMaterialArray {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Step;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UPhysicalMaterial*> Values;
    
    FSplinePhysicalMaterialArray();
};

