#pragma once
#include "CoreMinimal.h"
#include "InstancedSkeletalAnimationState.generated.h"

class UAnimationAsset;

USTRUCT(BlueprintType)
struct FInstancedSkeletalAnimationState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UAnimationAsset*> Animations;
    
    IGNITIONRENDERING_API FInstancedSkeletalAnimationState();
};

