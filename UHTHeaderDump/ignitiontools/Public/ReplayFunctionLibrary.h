#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "ReplayFunctionLibrary.generated.h"

class AActor;
class AIgnitionTrackSplineInterface;
class ULevelSequence;

UCLASS(Blueprintable)
class IGNITIONTOOLS_API UReplayFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UReplayFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static void SaveEmptySequence(AIgnitionTrackSplineInterface* Spline, AActor* Actor, const FString& Filename, const FString& FilePath);
    
    UFUNCTION(BlueprintCallable)
    static void SaveActivationPoints(ULevelSequence* LevelSequenceAsset, const AIgnitionTrackSplineInterface* Spline);
    
};

