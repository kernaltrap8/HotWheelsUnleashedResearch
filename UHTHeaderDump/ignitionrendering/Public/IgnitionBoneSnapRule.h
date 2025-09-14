#pragma once
#include "CoreMinimal.h"
#include "EIgnitionBoneSnapAxis.h"
#include "IgnitionPoseableBoneRule.h"
#include "IgnitionBoneSnapRule.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionBoneSnapRule : public FIgnitionPoseableBoneRule {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TargetBone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Transforms;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Axes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIgnitionBoneSnapAxis XAxisRemap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIgnitionBoneSnapAxis YAxisRemap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIgnitionBoneSnapAxis ZAxisRemap;
    
    IGNITIONRENDERING_API FIgnitionBoneSnapRule();
};

