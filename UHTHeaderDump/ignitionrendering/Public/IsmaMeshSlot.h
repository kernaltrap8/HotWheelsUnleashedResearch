#pragma once
#include "CoreMinimal.h"
#include "IsmaAnimationSlot.h"
#include "IsmaMeshSlot.generated.h"

class UInstancedSkeletalSetup;
class USkeletalMesh;

USTRUCT(BlueprintType)
struct FIsmaMeshSlot {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIsmaAnimationSlot> AnimationStates;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UInstancedSkeletalSetup* DataAsset;
    
    IGNITIONRENDERING_API FIsmaMeshSlot();
};

