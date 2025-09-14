#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "SequencerFunctionLibrary.generated.h"

class AActor;
class ULevelSequence;

UCLASS(Blueprintable)
class IGNITIONTOOLS_API USequencerFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    USequencerFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static void ResetSequenceOffset(ULevelSequence* LevelSequenceAsset, AActor* Offset);
    
};

