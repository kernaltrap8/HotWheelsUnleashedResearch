#pragma once
#include "CoreMinimal.h"
#include "SkeletalMeshRainyOverride.generated.h"

class USkeletalMesh;

USTRUCT(BlueprintType)
struct FSkeletalMeshRainyOverride {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<USkeletalMesh>> Meshes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<USkeletalMesh> RainMesh;
    
    IGNITIONRENDERING_API FSkeletalMeshRainyOverride();
};

