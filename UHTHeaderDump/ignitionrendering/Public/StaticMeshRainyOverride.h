#pragma once
#include "CoreMinimal.h"
#include "StaticMeshRainyOverride.generated.h"

class UStaticMesh;

USTRUCT(BlueprintType)
struct FStaticMeshRainyOverride {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<UStaticMesh>> Meshes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UStaticMesh> RainMesh;
    
    IGNITIONRENDERING_API FStaticMeshRainyOverride();
};

