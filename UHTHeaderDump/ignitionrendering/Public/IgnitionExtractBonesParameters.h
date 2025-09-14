#pragma once
#include "CoreMinimal.h"
#include "IgnitionExtractBoneParameters.h"
#include "IgnitionExtractBonesParameters.generated.h"

class USkeletalMesh;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionExtractBonesParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USkeletalMesh* Mesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionExtractBoneParameters> Bones;
    
    FIgnitionExtractBonesParameters();
};

