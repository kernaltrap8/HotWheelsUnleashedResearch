#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionHeightField.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONCORE_API UIgnitionHeightField : public UObject {
    GENERATED_BODY()
public:
    UIgnitionHeightField();

};

