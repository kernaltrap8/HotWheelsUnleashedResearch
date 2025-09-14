#pragma once
#include "CoreMinimal.h"
#include "PhysicalMatToMaterialItem.generated.h"

class UMaterialInterface;

USTRUCT(BlueprintType)
struct FPhysicalMatToMaterialItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PhyMatName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UMaterialInterface*> ArrayOfMatInstDynamic;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<float> MatInstDynamicOpacities;
    
    IGNITIONRENDERING_API FPhysicalMatToMaterialItem();
};

