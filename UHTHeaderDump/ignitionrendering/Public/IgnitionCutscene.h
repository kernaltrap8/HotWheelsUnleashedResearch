#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionGraph -FallbackName=IgnitionGraph
#include "IgnitionCutsceneSequenceEventArgs.h"
#include "IgnitionCutscene.generated.h"

class UIgnitionCutsceneSequence;
class UIgnitionCutsceneSequenceBehavior;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionCutscene : public UIgnitionGraph {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAntiStutter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionCutsceneSequenceBehavior*> SequenceBehaviors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionCutsceneSequence*> Sequences;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionCutsceneSequence*> ActiveSequences;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionCutsceneSequence* Dispatcher;
    
public:
    UIgnitionCutscene();

private:
    UFUNCTION(BlueprintCallable)
    void OnCutsceneSequenceStarted(UIgnitionCutsceneSequence* InSender, const FIgnitionCutsceneSequenceEventArgs& InEventArgs);
    
    UFUNCTION(BlueprintCallable)
    void OnCutsceneSequenceSelected(UIgnitionCutsceneSequence* InSender, const FIgnitionCutsceneSequenceEventArgs& InEventArgs);
    
    UFUNCTION(BlueprintCallable)
    void OnCutsceneSequenceLoaded(UIgnitionCutsceneSequence* InSender, const FIgnitionCutsceneSequenceEventArgs& InEventArgs);
    
    UFUNCTION(BlueprintCallable)
    void OnCutsceneSequenceFinished(UIgnitionCutsceneSequence* InSender, const FIgnitionCutsceneSequenceEventArgs& InEventArgs);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BlueprintOnSequenceStarted(UIgnitionCutsceneSequence* InCutsceneSequence);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BlueprintOnSequenceSelected(UIgnitionCutsceneSequence* InCutsceneSequence);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BlueprintOnSequenceLoaded(UIgnitionCutsceneSequence* InCutsceneSequence);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BlueprintOnSequenceFinished(UIgnitionCutsceneSequence* InCutsceneSequence);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BlueprintOnCutsceneStopped();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BlueprintOnCutsceneStarted();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BlueprintOnCutscenePlaying();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BlueprintOnCutsceneFinished();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BlueprintBuildCutscene();
    
};

