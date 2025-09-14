#pragma once
#include "CoreMinimal.h"
#include "IgnitionCustomizeMeshParameters.h"
#include "IgnitionCustomizeStaticMeshParameters.generated.h"

class UStaticMesh;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionCustomizeStaticMeshParameters : public FIgnitionCustomizeMeshParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* Mesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AttachBone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StreamingDistanceMultiplier;
    
    FIgnitionCustomizeStaticMeshParameters();
};

