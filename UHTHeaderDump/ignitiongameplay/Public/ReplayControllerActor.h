#pragma once
#include "CoreMinimal.h"
#include "ReplayManagerActor.h"
#include "ReplayControllerActor.generated.h"

class UReplayInstance;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AReplayControllerActor : public AReplayManagerActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UReplayInstance*> ReplayInstances;
    
public:
    AReplayControllerActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void StateChangeEnd(bool DoStartPlaybackOperations);
    
    UFUNCTION(BlueprintCallable)
    void StateChangeBegin(bool DoStartPlaybackOperations);
    
};

