#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRespawnable -FallbackName=IgnitionRespawnable
#include "IgnitionLandingDetectorComponent.h"
#include "IgnitionOnScrubAbortedDelegate.h"
#include "IgnitionOnScrubCompletedDelegate.h"
#include "IgnitionOnScrubStartedDelegate.h"
#include "ScrubInfo.h"
#include "IgnitionScrubDetectorComponent.generated.h"

class UMXBikeAirControl;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionScrubDetectorComponent : public UIgnitionLandingDetectorComponent, public IIgnitionRespawnable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionOnScrubAborted OnScrubAborted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionOnScrubCompleted OnScrubCompleted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionOnScrubStarted OnScrubStarted;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinScrubTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CheckScrubAfterLandingTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PerfectLandingTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float NotBadLandingAngle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DisastrousLandingAngle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinDistanceFromGround;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMXBikeAirControl* OwnerMXBikeAirControl;
    
public:
    UIgnitionScrubDetectorComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnRewindDeactivate();
    
    UFUNCTION(BlueprintCallable)
    void OnRewindActivate();
    
    UFUNCTION(BlueprintCallable)
    bool IsCheckingLanding();
    
    UFUNCTION(BlueprintCallable)
    int32 GetMaxScrubStreak();
    
    UFUNCTION(BlueprintCallable)
    FScrubInfo GetLastScrubInfo();
    
    UFUNCTION(BlueprintCallable)
    int32 GetCurrentScrubStreak();
    
    UFUNCTION(BlueprintCallable)
    FScrubInfo GetCurrentScrubInfo();
    

    // Fix for true pure virtual functions not being implemented
};

