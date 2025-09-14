#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "IgnitionWaypointPlayerComponent.generated.h"

class AIgnitionWaypoint;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionWaypointPlayerComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ActiveWaypointIndex;
    
    UIgnitionWaypointPlayerComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerWaypointPassed(bool bIsValid, int32 WaypointIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<AIgnitionWaypoint*> GetWaypoints() const;
    
    UFUNCTION(BlueprintCallable)
    void DeactivateWaypoint(int32 WaypointIndex);
    
private:
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientDeactivateWaypoint(int32 WaypointIndex);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientActivateWaypoint(int32 WaypointIndex);
    
public:
    UFUNCTION(BlueprintCallable)
    void ActivateWaypoint(int32 WaypointIndex);
    
};

