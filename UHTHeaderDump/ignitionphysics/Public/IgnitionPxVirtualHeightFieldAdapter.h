#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=CollisionQueryProvider -FallbackName=CollisionQueryProvider
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionHeightField -FallbackName=IgnitionHeightField
#include "IgnitionPxVirtualHeightFieldAdapter.generated.h"

UCLASS(Blueprintable)
class IGNITIONPHYSICS_API UIgnitionPxVirtualHeightFieldAdapter : public UIgnitionHeightField, public ICollisionQueryProvider {
    GENERATED_BODY()
public:
    UIgnitionPxVirtualHeightFieldAdapter();


    // Fix for true pure virtual functions not being implemented
};

