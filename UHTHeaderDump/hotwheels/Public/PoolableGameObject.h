#pragma once
#include "CoreMinimal.h"
#include "ReplayableGameObject.h"
#include "PoolableGameObject.generated.h"

UINTERFACE()
class UPoolableGameObject : public UReplayableGameObject {
    GENERATED_BODY()
};

class IPoolableGameObject : public IReplayableGameObject {
    GENERATED_BODY()
public:
};

