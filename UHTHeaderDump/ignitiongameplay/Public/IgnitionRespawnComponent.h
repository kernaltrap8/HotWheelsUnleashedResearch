#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Rotator -FallbackName=Rotator
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorComponent -FallbackName=IgnitionActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplaySerializable -FallbackName=ReplaySerializable
#include "GenericRespawnDelegateDelegate.h"
#include "RespawnRequestedDelegateDelegate.h"
#include "IgnitionRespawnComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionRespawnComponent : public UIgnitionActorComponent, public IReplaySerializable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGenericRespawnDelegate OnVehicleIsUpsideDown;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGenericRespawnDelegate OnRespawnCancelled;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRespawnRequestedDelegate OnRespawnRequested;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUpsideDownRespawnEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxUpsideDownTime;
    
    UIgnitionRespawnComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void Reset();
    
    UFUNCTION(BlueprintCallable)
    float GetTimeToRespawn();
    
    UFUNCTION(BlueprintCallable)
    void ForceRespawnAtLocation(FVector Location, FRotator Rotation);
    
    UFUNCTION(BlueprintCallable)
    void DisableForcedRespawnLocation();
    
    UFUNCTION(BlueprintCallable)
    void DelayedRespawn(float Delay, bool Override, FVector Location, FRotator Rotation);
    
    UFUNCTION(BlueprintCallable)
    void CancelDelayedRespawn();
    

    // Fix for true pure virtual functions not being implemented
};

