#pragma once
#include "CoreMinimal.h"
#include "MaterialToMerge.generated.h"

class UMaterialInstance;
class UMaterialInterface;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FMaterialToMerge {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* Parent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstance* Instance;
    
    FMaterialToMerge();
};

