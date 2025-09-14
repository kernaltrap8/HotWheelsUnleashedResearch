#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Info -FallbackName=Info
#include "IgnitionCollisionMeshCache.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API AIgnitionCollisionMeshCache : public AInfo {
    GENERATED_BODY()
public:
    AIgnitionCollisionMeshCache(const FObjectInitializer& ObjectInitializer);

};

