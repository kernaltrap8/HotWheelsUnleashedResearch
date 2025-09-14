#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplaySerializable -FallbackName=ReplaySerializable
#include "IgnitionHumanLapTimeComponent.generated.h"

class AIgnitionVehiclePawn;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionHumanLapTimeComponent : public UActorComponent, public IIgnitionRaceElement, public IReplaySerializable {
    GENERATED_BODY()
public:
    UIgnitionHumanLapTimeComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnEndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    

    // Fix for true pure virtual functions not being implemented
};

