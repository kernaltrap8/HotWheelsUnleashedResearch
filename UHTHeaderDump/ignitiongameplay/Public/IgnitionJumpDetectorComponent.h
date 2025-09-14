#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRespawnable -FallbackName=IgnitionRespawnable
#include "IgnitionLandingDetectorComponent.h"
#include "IgnitionOnJumpAbortedDelegate.h"
#include "IgnitionOnJumpCompletedDelegate.h"
#include "IgnitionOnJumpStartedDelegate.h"
#include "JumpInfo.h"
#include "IgnitionJumpDetectorComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionJumpDetectorComponent : public UIgnitionLandingDetectorComponent, public IIgnitionRespawnable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionOnJumpAborted OnJumpAborted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionOnJumpCompleted OnJumpCompleted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionOnJumpStarted OnJumpStarted;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinJumpTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CheckJumpAfterLandingTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PerfectLandingTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float NotBadLandingAngle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DisastrousLandingAngle;
    
    UIgnitionJumpDetectorComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnRewindDeactivate();
    
    UFUNCTION(BlueprintCallable)
    void OnRewindActivate();
    
    UFUNCTION(BlueprintCallable)
    bool IsCheckingLanding();
    
    UFUNCTION(BlueprintCallable)
    int32 GetMaxJumpStreak();
    
    UFUNCTION(BlueprintCallable)
    FJumpInfo GetLastJumpInfo();
    
    UFUNCTION(BlueprintCallable)
    int32 GetCurrentJumpStreak();
    
    UFUNCTION(BlueprintCallable)
    FJumpInfo GetCurrentJumpInfo();
    

    // Fix for true pure virtual functions not being implemented
};

