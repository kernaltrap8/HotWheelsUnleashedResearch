#pragma once
#include "CoreMinimal.h"
#include "IgnitionBoneScaleRule.h"
#include "IgnitionBoneSnapRule.h"
#include "IgnitionBoneTransformRule.h"
#include "IgnitionCustomizeSkinnedMeshParameters.h"
#include "IgnitionCustomizePoseableMeshParameters.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionCustomizePoseableMeshParameters : public FIgnitionCustomizeSkinnedMeshParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionBoneTransformRule> BoneTransformRules;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionBoneSnapRule> BoneSnapRules;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionBoneScaleRule> BoneScaleRules;
    
    FIgnitionCustomizePoseableMeshParameters();
};

