#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "IgnitionSerializable.generated.h"

UINTERFACE()
class IGNITIONCORE_API UIgnitionSerializable : public UInterface {
    GENERATED_BODY()
};

class IGNITIONCORE_API IIgnitionSerializable : public IInterface {
    GENERATED_BODY()
public:
};

