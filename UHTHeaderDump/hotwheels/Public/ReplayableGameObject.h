#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplaySerializable -FallbackName=ReplaySerializable
#include "ReplayableGameObject.generated.h"

UINTERFACE()
class UReplayableGameObject : public UReplaySerializable {
    GENERATED_BODY()
};

class IReplayableGameObject : public IReplaySerializable {
    GENERATED_BODY()
public:
};

