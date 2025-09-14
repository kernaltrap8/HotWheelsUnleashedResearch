#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionGraphNode -FallbackName=IgnitionGraphNode
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionSerializedObject -FallbackName=IgnitionSerializedObject
#include "IgnitionCutsceneSequenceBehaviorComposite.h"
#include "IgnitionCutsceneSequence.generated.h"

class UIgnitionCutscenePlayer;
class ULevelSequence;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionCutsceneSequence : public UIgnitionGraphNode {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FIgnitionCutsceneSequenceBehaviorComposite SequenceBehaviors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionCutscenePlayer* CutscenePlayer;
    
public:
    UIgnitionCutsceneSequence();

    UFUNCTION(BlueprintCallable)
    void SetReverse(bool bReverse);
    
    UFUNCTION(BlueprintCallable)
    void SetLoop(bool bInLoop);
    
    UFUNCTION(BlueprintCallable)
    void SetLevelSequence(TSoftObjectPtr<ULevelSequence> InLevelSequence);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnLevelSequenceStopped();
    
    UFUNCTION(BlueprintCallable)
    void OnLevelSequenceStarted();
    
    UFUNCTION(BlueprintCallable)
    void OnLevelSequenceFinished();
    
public:
    UFUNCTION(BlueprintCallable)
    void Initialize(TSoftObjectPtr<ULevelSequence> InLevelSequence, bool bInLoop, bool bInReverse, const TArray<FIgnitionSerializedObject>& InSerializedSequenceBehaviors);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSoftObjectPtr<ULevelSequence> GetLevelSequence() const;
    
};

