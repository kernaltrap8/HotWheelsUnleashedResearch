#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=IgnitionCutsceneSequenceBehavior -FallbackName=IgnitionCutsceneSequenceBehavior
#include "BlindBoxRaritySelectionSequenceBehavior.generated.h"

class ULevelSequence;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UBlindBoxRaritySelectionSequenceBehavior : public UIgnitionCutsceneSequenceBehavior {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, TSoftObjectPtr<ULevelSequence>> Sequences;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ForcedRarity;
    
public:
    UBlindBoxRaritySelectionSequenceBehavior();

};

