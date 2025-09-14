#pragma once
#include "CoreMinimal.h"
#include "InstancedSkeletalMeshState.generated.h"

class USkeletalMesh;

USTRUCT(BlueprintType)
struct FInstancedSkeletalMeshState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh;
    
    IGNITIONRENDERING_API FInstancedSkeletalMeshState();
};

