#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=AnimGraphRuntime -ObjectName=AnimNode_SkeletalControlBase -FallbackName=AnimNode_SkeletalControlBase
#include "IgnitionAnimNode_BoneAnimatorHandler.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FIgnitionAnimNode_BoneAnimatorHandler : public FAnimNode_SkeletalControlBase {
    GENERATED_BODY()
public:
    FIgnitionAnimNode_BoneAnimatorHandler();
};

