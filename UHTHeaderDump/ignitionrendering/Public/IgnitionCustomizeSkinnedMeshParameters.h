#pragma once
#include "CoreMinimal.h"
#include "IgnitionCustomizeMeshParameters.h"
#include "IgnitionCustomizeSkinnedMeshParameters.generated.h"

class USkeletalMesh;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionCustomizeSkinnedMeshParameters : public FIgnitionCustomizeMeshParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USkeletalMesh* Mesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StreamingDistanceMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseRootAsAttachBone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AttachBone;
    
    FIgnitionCustomizeSkinnedMeshParameters();
};

