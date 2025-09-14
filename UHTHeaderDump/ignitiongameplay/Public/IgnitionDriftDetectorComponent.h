#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRespawnable -FallbackName=IgnitionRespawnable
#include "DriftInfo.h"
#include "IgnitionOnDriftAbortedDelegate.h"
#include "IgnitionOnDriftCompletedDelegate.h"
#include "IgnitionOnDriftStartedDelegate.h"
#include "IgnitionDriftDetectorComponent.generated.h"

class AIgnitionVehiclePawn;
class UBikeInputHandler;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionDriftDetectorComponent : public UActorComponent, public IIgnitionRaceElement, public IIgnitionRespawnable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionOnDriftAborted OnDriftAborted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionOnDriftCompleted OnDriftCompleted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionOnDriftStarted OnDriftStarted;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableOnPlayersOnly;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinVehicleSpeedKMH;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinDriftTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinDriftAngle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxDriftAngle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxDistanceFromGround;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* OwnerVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBikeInputHandler* OwnerBikeInputHandler;
    
public:
    UIgnitionDriftDetectorComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnRewindDeactivate();
    
    UFUNCTION(BlueprintCallable)
    void OnRewindActivate();
    
    UFUNCTION(BlueprintCallable)
    bool IsDriftValid();
    
    UFUNCTION(BlueprintCallable)
    bool IsDrifting();
    
    UFUNCTION(BlueprintCallable)
    FDriftInfo GetLastDriftInfo();
    
    UFUNCTION(BlueprintCallable)
    FDriftInfo GetCurrentDriftInfo();
    

    // Fix for true pure virtual functions not being implemented
};

