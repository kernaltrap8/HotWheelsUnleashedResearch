#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "Templates/SubclassOf.h"
#include "IgnitionCutscenePlayer.generated.h"

class AActor;
class ULevelSequence;

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class IGNITIONRENDERING_API UIgnitionCutscenePlayer : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<AActor>> UnmanagedActorClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULevelSequence* LevelSequence;
    
public:
    UIgnitionCutscenePlayer();

private:
    UFUNCTION(BlueprintCallable)
    void OnLevelSequenceStopped();
    
    UFUNCTION(BlueprintCallable)
    void OnLevelSequenceStarted();
    
    UFUNCTION(BlueprintCallable)
    void OnLevelSequenceFinished();
    
};

