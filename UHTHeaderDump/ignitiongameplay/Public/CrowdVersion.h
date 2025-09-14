#pragma once
#include "CoreMinimal.h"
#include "CrowdVersion.generated.h"

class UFoliageType;
class UStaticMesh;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FCrowdVersion {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFoliageType* TargetFoliage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* SunnyMeshVersion;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* RainMeshVersion;
    
    FCrowdVersion();
};

