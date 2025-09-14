#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionDataAssetTranslator.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONCORE_API UIgnitionDataAssetTranslator : public UObject {
    GENERATED_BODY()
public:
    UIgnitionDataAssetTranslator();

};

