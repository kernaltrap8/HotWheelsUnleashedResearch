#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRespawnable -FallbackName=IgnitionRespawnable
#include "IgnitionLandingDetectorComponent.h"
#include "IgnitionOnWhipAbortedDelegate.h"
#include "IgnitionOnWhipCompletedDelegate.h"
#include "IgnitionOnWhipStartedDelegate.h"
#include "WhipInfo.h"
#include "IgnitionWhipDetectorComponent.generated.h"

class UMXBikeAirControl;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionWhipDetectorComponent : public UIgnitionLandingDetectorComponent, public IIgnitionRespawnable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionOnWhipAborted OnWhipAborted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionOnWhipCompleted OnWhipCompleted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionOnWhipStarted OnWhipStarted;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinWhipTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinWhipAngle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CheckWhipAfterLandingTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PerfectLandingTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float NotBadLandingAngle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DisastrousLandingAngle;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMXBikeAirControl* OwnerMXBikeAirControl;
    
public:
    UIgnitionWhipDetectorComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnRewindDeactivate();
    
    UFUNCTION(BlueprintCallable)
    void OnRewindActivate();
    
    UFUNCTION(BlueprintCallable)
    bool IsCheckingLanding();
    
    UFUNCTION(BlueprintCallable)
    int32 GetMaxWhipStreak();
    
    UFUNCTION(BlueprintCallable)
    FWhipInfo GetLastWhipInfo();
    
    UFUNCTION(BlueprintCallable)
    int32 GetCurrentWhipStreak();
    
    UFUNCTION(BlueprintCallable)
    FWhipInfo GetCurrentWhipInfo();
    

    // Fix for true pure virtual functions not being implemented
};

