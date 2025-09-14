#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "IgnitionActorUtilityLibrary.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONCORE_API UIgnitionActorUtilityLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionActorUtilityLibrary();

};

