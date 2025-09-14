#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "FoliagePerformanceTool.generated.h"

UCLASS(Blueprintable)
class IGNITIONTOOLS_API AFoliagePerformanceTool : public AActor {
    GENERATED_BODY()
public:
    AFoliagePerformanceTool(const FObjectInitializer& ObjectInitializer);

};

