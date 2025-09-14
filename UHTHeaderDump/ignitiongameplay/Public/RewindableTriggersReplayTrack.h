#pragma once
#include "CoreMinimal.h"
#include "DeltaTimeReplayTrack.h"
#include "IgnitionRewindableTriggerManager.h"
#include "RewindableTriggersReplayTrack.generated.h"

class AActor;
class AIgnitionVehiclePawn;
class UActorComponent;

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API URewindableTriggersReplayTrack : public UDeltaTimeReplayTrack, public IIgnitionRewindableTriggerManager {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ExtraRadiusForActivation;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<AIgnitionVehiclePawn*> VEHICLES;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<AActor*> WatchedTriggersActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UActorComponent*> WatchedTriggersComponents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<AActor*> Activators;
    
public:
    URewindableTriggersReplayTrack(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void Initialize();
    

    // Fix for true pure virtual functions not being implemented
};

