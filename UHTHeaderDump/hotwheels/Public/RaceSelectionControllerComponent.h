#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "EEventType.h"
#include "RaceSelectionData.h"
#include "RaceTrack.h"
#include "RaceSelectionControllerComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API URaceSelectionControllerComponent : public UActorComponent {
    GENERATED_BODY()
public:
    URaceSelectionControllerComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetTracks(const TArray<FRaceTrack>& InTracks);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetTrack(const FRaceTrack& InTrack);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetSelection(const FRaceSelectionData& InSelection);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetEventType(const EEventType EventType);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerAddTrack(const FRaceTrack& InTrack);
    
};

