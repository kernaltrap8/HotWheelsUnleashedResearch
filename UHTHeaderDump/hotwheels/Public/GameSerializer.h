#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "GameSerializer.generated.h"

UCLASS(Blueprintable)
class UGameSerializer : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UGameSerializer();

};

