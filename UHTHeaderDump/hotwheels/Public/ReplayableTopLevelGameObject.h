#pragma once
#include "CoreMinimal.h"
#include "ReplayableGameObject.h"
#include "ReplayableTopLevelGameObject.generated.h"

UINTERFACE()
class UReplayableTopLevelGameObject : public UReplayableGameObject {
    GENERATED_BODY()
};

class IReplayableTopLevelGameObject : public IReplayableGameObject {
    GENERATED_BODY()
public:
};

