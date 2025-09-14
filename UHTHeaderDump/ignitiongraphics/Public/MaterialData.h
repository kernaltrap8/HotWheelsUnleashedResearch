#pragma once
#include "CoreMinimal.h"
#include "MaterialData.generated.h"

USTRUCT(BlueprintType)
struct FMaterialData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaterialIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ParameterIndex;
    
    IGNITIONGRAPHICS_API FMaterialData();
};

