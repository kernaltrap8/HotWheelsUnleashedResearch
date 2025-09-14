#pragma once
#include "CoreMinimal.h"
#include "LandscapeGenTileComponents.generated.h"

class ULandscapeComponent;
class ULandscapeHeightfieldCollisionComponent;

USTRUCT(BlueprintType)
struct FLandscapeGenTileComponents {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    ULandscapeComponent* RenderComp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    ULandscapeHeightfieldCollisionComponent* CollisionComp;
    
    IGNITIONRENDERING_API FLandscapeGenTileComponents();
};

