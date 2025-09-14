#pragma once
#include "CoreMinimal.h"
#include "ProjectorData.h"
#include "LayerNode.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FLayerNode {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FProjectorData CachedProjectorData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FName Shape;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FName Color;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bEnalbeFlashing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, Transient, meta=(AllowPrivateAccess=true))
    float LayerScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, Transient, meta=(AllowPrivateAccess=true))
    float LayerDepth;
    
    FLayerNode();
};

