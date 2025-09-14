#pragma once
#include "CoreMinimal.h"
#include "SegmentOverrideMaterials.generated.h"

class UMaterialInterface;

USTRUCT(BlueprintType)
struct IGNITIONPATH_API FSegmentOverrideMaterials {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* TrackMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* LeftBorderMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* RightBorderMaterial;
    
    FSegmentOverrideMaterials();
};

