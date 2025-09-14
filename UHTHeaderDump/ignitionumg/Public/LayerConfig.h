#pragma once
#include "CoreMinimal.h"
#include "EIgnitionLayerType.h"
#include "LayerConfig.generated.h"

USTRUCT(BlueprintType)
struct FLayerConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LayerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIgnitionLayerType LayerType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 LayerPriority;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool CanExceedLayerTypePriority;
    
    IGNITIONUMG_API FLayerConfig();
};

