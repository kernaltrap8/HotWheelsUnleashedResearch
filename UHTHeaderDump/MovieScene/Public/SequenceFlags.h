#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "SequenceFlags.generated.h"

UCLASS(Blueprintable)
class MOVIESCENE_API ASequenceFlags : public AActor {
    GENERATED_BODY()
public:
    ASequenceFlags(const FObjectInitializer& ObjectInitializer);

};

