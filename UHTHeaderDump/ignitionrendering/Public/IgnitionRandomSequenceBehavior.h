#pragma once
#include "CoreMinimal.h"
#include "IgnitionCutsceneSequenceBehavior.h"
#include "IgnitionRandomSequenceBehavior.generated.h"

class ULevelSequence;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONRENDERING_API UIgnitionRandomSequenceBehavior : public UIgnitionCutsceneSequenceBehavior {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<ULevelSequence>> Sequences;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ForcedIndex;
    
public:
    UIgnitionRandomSequenceBehavior();

};

