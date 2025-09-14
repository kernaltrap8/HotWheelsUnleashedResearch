#pragma once
#include "CoreMinimal.h"
#include "IgnitionPoseableBoneRule.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionPoseableBoneRule {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PoseableBone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCollapse;
    
    IGNITIONRENDERING_API FIgnitionPoseableBoneRule();
};

