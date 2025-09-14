#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "CollisionQueryProvider.h"
#include "CollisionManager.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API UCollisionManager : public UObject, public ICollisionQueryProvider {
    GENERATED_BODY()
public:
    UCollisionManager();


    // Fix for true pure virtual functions not being implemented
};

