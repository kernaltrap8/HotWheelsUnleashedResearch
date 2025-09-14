#pragma once
#include "CoreMinimal.h"
#include "IgnitionCustomizeSkinnedMeshParameters.h"
#include "Templates/SubclassOf.h"
#include "IgnitionCustomizeSkeletalMeshParameters.generated.h"

class UAnimInstance;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionCustomizeSkeletalMeshParameters : public FIgnitionCustomizeSkinnedMeshParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UAnimInstance> AnimationInstance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIgnoreMasterPoseComponent;
    
    FIgnitionCustomizeSkeletalMeshParameters();
};

