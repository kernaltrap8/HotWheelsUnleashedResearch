#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionTrackEditor.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AIgnitionTrackEditor : public AActor {
    GENERATED_BODY()
public:
    AIgnitionTrackEditor(const FObjectInitializer& ObjectInitializer);

};

