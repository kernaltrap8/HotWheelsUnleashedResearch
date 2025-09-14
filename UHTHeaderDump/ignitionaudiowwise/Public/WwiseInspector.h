#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "WwiseInspector.generated.h"

UCLASS(Blueprintable)
class IGNITIONAUDIOWWISE_API AWwiseInspector : public AActor {
    GENERATED_BODY()
public:
    AWwiseInspector(const FObjectInitializer& ObjectInitializer);

};

