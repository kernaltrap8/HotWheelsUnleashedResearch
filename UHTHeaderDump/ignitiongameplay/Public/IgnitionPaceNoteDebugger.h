#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
#include "IgnitionPaceNoteDebugger.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionPaceNoteDebugger : public USceneComponent {
    GENERATED_BODY()
public:
    UIgnitionPaceNoteDebugger(const FObjectInitializer& ObjectInitializer);

};

