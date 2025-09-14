#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "BlindBoxManager.generated.h"

UCLASS(Blueprintable)
class UBlindBoxManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UBlindBoxManager();

};

