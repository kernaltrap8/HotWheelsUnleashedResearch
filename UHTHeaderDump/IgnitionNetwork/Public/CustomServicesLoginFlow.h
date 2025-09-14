#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "CustomServicesLoginFlow.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONNETWORK_API UCustomServicesLoginFlow : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UCustomServicesLoginFlow();

};

