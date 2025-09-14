#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "ReplayableTopLevelGameObject.h"
#include "GameObjectTimeManager.generated.h"

UCLASS(Blueprintable)
class AGameObjectTimeManager : public AActor, public IReplayableTopLevelGameObject {
    GENERATED_BODY()
public:
    AGameObjectTimeManager(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

