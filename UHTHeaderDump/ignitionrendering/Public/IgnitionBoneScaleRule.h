#pragma once
#include "CoreMinimal.h"
#include "EIgnitionBoneSnapAxis.h"
#include "IgnitionPoseableBoneRule.h"
#include "IgnitionBoneScaleRule.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionBoneScaleRule : public FIgnitionPoseableBoneRule {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TargetBone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName HandleBone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Axes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIgnitionBoneSnapAxis XAxisRemap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIgnitionBoneSnapAxis YAxisRemap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIgnitionBoneSnapAxis ZAxisRemap;
    
    IGNITIONRENDERING_API FIgnitionBoneScaleRule();
};

