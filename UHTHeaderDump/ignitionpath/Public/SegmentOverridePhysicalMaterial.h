#pragma once
#include "CoreMinimal.h"
#include "SegmentOverridePhysicalMaterial.generated.h"

class UPhysicalMaterial;

USTRUCT(BlueprintType)
struct IGNITIONPATH_API FSegmentOverridePhysicalMaterial {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Override;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicalMaterial* TrackMeshPhysicMat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicalMaterial* LeftBorderMeshPhysicMat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicalMaterial* RightBorderMeshPhysicMat;
    
    FSegmentOverridePhysicalMaterial();
};

