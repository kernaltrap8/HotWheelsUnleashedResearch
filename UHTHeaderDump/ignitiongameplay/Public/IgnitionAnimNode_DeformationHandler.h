#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=AnimGraphRuntime -ObjectName=AnimNode_SkeletalControlBase -FallbackName=AnimNode_SkeletalControlBase
#include "IgnitionAnimNode_DeformationHandler.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FIgnitionAnimNode_DeformationHandler : public FAnimNode_SkeletalControlBase {
    GENERATED_BODY()
public:
    FIgnitionAnimNode_DeformationHandler();
};

