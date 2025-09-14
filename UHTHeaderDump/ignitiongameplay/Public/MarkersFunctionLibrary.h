#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "MarkersFunctionLibrary.generated.h"

UCLASS(Abstract, Blueprintable, MinimalAPI)
class UMarkersFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UMarkersFunctionLibrary();

};

