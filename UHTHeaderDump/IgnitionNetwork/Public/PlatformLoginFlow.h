#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "PlatformLoginFlow.generated.h"

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UPlatformLoginFlow : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UPlatformLoginFlow();

};

