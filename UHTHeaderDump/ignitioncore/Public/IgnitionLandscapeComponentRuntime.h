#pragma once
#include "CoreMinimal.h"
#include "IgnitionLandscapeComponentRuntime.generated.h"

class ULandscapeComponent;
class ULandscapeHeightfieldCollisionComponent;
class UTexture2D;

USTRUCT(BlueprintType)
struct FIgnitionLandscapeComponentRuntime {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    ULandscapeComponent* RenderComp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    ULandscapeHeightfieldCollisionComponent* CollisionComp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTexture2D* Heightmap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bValid;
    
    IGNITIONCORE_API FIgnitionLandscapeComponentRuntime();
};

