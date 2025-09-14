#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=AnimGraphRuntime -ObjectName=AnimNode_SkeletalControlBase -FallbackName=AnimNode_SkeletalControlBase
#include "AnimNode_CarWheelHandler.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FAnimNode_CarWheelHandler : public FAnimNode_SkeletalControlBase {
    GENERATED_BODY()
public:
    FAnimNode_CarWheelHandler();
};

