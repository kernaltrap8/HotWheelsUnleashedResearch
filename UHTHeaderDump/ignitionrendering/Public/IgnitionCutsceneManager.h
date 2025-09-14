#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionCutsceneEventArgs.h"
#include "Templates/SubclassOf.h"
#include "IgnitionCutsceneManager.generated.h"

class UIgnitionCutscene;

UCLASS(Blueprintable, Config=Game)
class IGNITIONRENDERING_API AIgnitionCutsceneManager : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionCutscene> DebugCutscene;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionCutscene*> Cutscenes;
    
public:
    AIgnitionCutsceneManager(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnCutsceneStopped(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    
    UFUNCTION(BlueprintCallable)
    void OnCutsceneStarted(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    
    UFUNCTION(BlueprintCallable)
    void OnCutscenePlaying(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    
    UFUNCTION(BlueprintCallable)
    void OnCutsceneFinished(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    
public:
    UFUNCTION(BlueprintCallable)
    void DebugStopCutscene();
    
    UFUNCTION(BlueprintCallable)
    void DebugSkipCutscene();
    
    UFUNCTION(BlueprintCallable)
    void DebugPlayCutscene();
    
};

