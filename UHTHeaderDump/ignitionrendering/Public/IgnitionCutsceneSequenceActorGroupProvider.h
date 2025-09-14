#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "IgnitionCutsceneSequenceActorGroupProvider.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONRENDERING_API UIgnitionCutsceneSequenceActorGroupProvider : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UIgnitionCutsceneSequenceActorGroupProvider();

};

