#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionCustomizationExportable.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONCORE_API UIgnitionCustomizationExportable : public UObject {
    GENERATED_BODY()
public:
    UIgnitionCustomizationExportable();

};

