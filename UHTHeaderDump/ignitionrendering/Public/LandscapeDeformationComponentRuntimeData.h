#pragma once
#include "CoreMinimal.h"
#include "LandscapeDeformationComponentRuntimeData.generated.h"

class ULandscapeHeightfieldCollisionComponent;
class UTexture2D;

USTRUCT(BlueprintType)
struct FLandscapeDeformationComponentRuntimeData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* Heightmap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    ULandscapeHeightfieldCollisionComponent* Collision;
    
    IGNITIONRENDERING_API FLandscapeDeformationComponentRuntimeData();
};

