#pragma once
#include "CoreMinimal.h"
#include "IgnitionCutsceneSequenceBehaviorComposite.generated.h"

class UIgnitionCutsceneSequenceBehavior;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionCutsceneSequenceBehaviorComposite {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionCutsceneSequenceBehavior*> Behaviors;
    
public:
    FIgnitionCutsceneSequenceBehaviorComposite();
};

