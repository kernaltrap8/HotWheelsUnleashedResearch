#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=IgnitionCutsceneEventArgs -FallbackName=IgnitionCutsceneEventArgs
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=IgnitionCutsceneSequenceActorGroup -FallbackName=IgnitionCutsceneSequenceActorGroup
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "IgnitionPlayCutsceneBehaviorEventDelegate.h"
#include "Templates/SubclassOf.h"
#include "IgnitionPlayCutsceneBehaviour.generated.h"

class UIgnitionCutscene;
class UIgnitionCutsceneSequenceActorGroupProvider;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionPlayCutsceneBehaviour : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionPlayCutsceneBehaviorEvent EventOnCutsceneFinished;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionCutscene> CutsceneClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionCutsceneSequenceActorGroup> BindingGroups;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionCutsceneSequenceActorGroupProvider*> ActorBindingsProviders;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSendTransitionToGameMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TransitionToTrigger;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SkipAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SkipParameter;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionCutscene* Cutscene;
    
public:
    UIgnitionPlayCutsceneBehaviour();

protected:
    UFUNCTION(BlueprintCallable)
    void OnCutsceneStopped(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    
    UFUNCTION(BlueprintCallable)
    void OnCutsceneStarted(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    
    UFUNCTION(BlueprintCallable)
    void OnCutsceneSequencePlaying(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    
    UFUNCTION(BlueprintCallable)
    void OnCutsceneSequenceLoaded(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    
    UFUNCTION(BlueprintCallable)
    void OnCutscenePlaying(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    
    UFUNCTION(BlueprintCallable)
    void OnCutsceneFinished(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    
};

