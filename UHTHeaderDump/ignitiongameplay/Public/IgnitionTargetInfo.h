#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Quat -FallbackName=Quat
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplaySerializable -FallbackName=ReplaySerializable
#include "IgnitionTargetInfo.generated.h"

class AIgnitionAIController;
class AIgnitionVehiclePawn;
class USplineTracker;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionTargetInfo : public UObject, public IReplaySerializable {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* NearestPlayerVehiclePawn;
    
public:
    UIgnitionTargetInfo();

    UFUNCTION(BlueprintCallable)
    void TeleportSideDistance(float TargetSideDistance);
    
    UFUNCTION(BlueprintCallable)
    void SetupSideDistanceFilter(float InTargetMovementTimeScale, float InTargetMovementLinearity, float InBorderLimit);
    
    UFUNCTION(BlueprintCallable)
    void SetupParams(float InSideTargetMovementSpeed, float InSideTargetIdleMovementSpeed, float InBorderLimit);
    
    UFUNCTION(BlueprintCallable)
    void SetTargetSuggestedSpeed(float InSpeed);
    
    UFUNCTION(BlueprintCallable)
    void SetTargetSideDistance(float TargetSideDistance);
    
    UFUNCTION(BlueprintCallable)
    void SetTargetRotation(const FQuat& InTargetRotation);
    
    UFUNCTION(BlueprintCallable)
    void SetTargetMovementSpeedScale(float SpeedScale);
    
    UFUNCTION(BlueprintCallable)
    void SetMaxSpeed(float InMaxSpeed);
    
    UFUNCTION(BlueprintCallable)
    void MoveTargetDistance(AIgnitionAIController* AIController, float TargetDistance, const USplineTracker* SplineTracker, float CurrentSpeed, float SuggestedSpeedLookAheadTime, float SuggestedSpeedLookAheadBlendFactor, float DeltaSeconds, float AIBorderBlendFactor, float SpeedDifficultyBlendFactor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTransform GetTargetTransform() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTargetSuggestedSpeed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTargetSideDistance() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTargetRightBorder() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTargetLeftBorder() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTargetInvCurveRadius() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTargetDistance() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTransform GetTargetBaseTransform() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTransform GetSuggestedSpeedTargetTransform() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSuggestedSpeedTargetDistance() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetRightBorder() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetLeftBorder() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetIdealTargetSuggestedSpeed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCurrentSideDistance() const;
    

    // Fix for true pure virtual functions not being implemented
};

