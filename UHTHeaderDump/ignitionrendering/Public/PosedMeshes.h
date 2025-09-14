#pragma once
#include "CoreMinimal.h"
#include "PosedMeshes.generated.h"

class UStaticMesh;

USTRUCT(BlueprintType)
struct FPosedMeshes {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    uint32 Percentage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* Mesh;
    
    IGNITIONRENDERING_API FPosedMeshes();
};

