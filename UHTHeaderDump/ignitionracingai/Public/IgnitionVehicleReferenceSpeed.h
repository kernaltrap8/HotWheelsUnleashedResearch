#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionConfigurationReferenceSpeed.h"
#include "SplineSpeedMap.h"
#include "IgnitionVehicleReferenceSpeed.generated.h"

class APhysicsVehiclePawn;
class UIgnitionSplineInterface;

UCLASS(Blueprintable)
class IGNITIONRACINGAI_API UIgnitionVehicleReferenceSpeed : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionConfigurationReferenceSpeed Configuration;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APhysicsVehiclePawn* Vehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionSplineInterface*> SplineComponents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<UIgnitionSplineInterface*, FSplineSpeedMap> SpeedMap;
    
public:
    UIgnitionVehicleReferenceSpeed();

    UFUNCTION(BlueprintCallable)
    void SetSplinesForReferenceSpeed(const TArray<UIgnitionSplineInterface*>& InSplines);
    
    UFUNCTION(BlueprintCallable)
    void SetRefSpeedMultiplier(float InMultiplier);
    
    UFUNCTION(BlueprintCallable)
    void Initialize(APhysicsVehiclePawn* InPawn, bool InForceSplineInitialization);
    
    UFUNCTION(BlueprintCallable)
    float GetRubberbandSpeed(const UIgnitionSplineInterface* InSpline, float InDistance, float InRubberbandLevel);
    
    UFUNCTION(BlueprintCallable)
    float GetRubberbandSlowerSpeed(const UIgnitionSplineInterface* InSpline, float InDistance);
    
    UFUNCTION(BlueprintCallable)
    float GetRubberbandFasterSpeed(const UIgnitionSplineInterface* InSpline, float InDistance);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetRefSpeedMultiplier() const;
    
    UFUNCTION(BlueprintCallable)
    float GetReferenceSpeed(const UIgnitionSplineInterface* InSpline, float InDistance, float InMinMaxFactor);
    
    UFUNCTION(BlueprintCallable)
    float GetRealisticSpeed(const UIgnitionSplineInterface* InSpline, float InDistance, float InMinMaxFactor);
    
    UFUNCTION(BlueprintCallable)
    float GetMinReferenceSpeed(const UIgnitionSplineInterface* InSpline, float InDistance);
    
    UFUNCTION(BlueprintCallable)
    float GetMinRealisticSpeed(const UIgnitionSplineInterface* InSpline, float InDistance);
    
    UFUNCTION(BlueprintCallable)
    float GetMaxReferenceSpeed(const UIgnitionSplineInterface* InSpline, float InDistance);
    
    UFUNCTION(BlueprintCallable)
    float GetMaxRealisticSpeed(const UIgnitionSplineInterface* InSpline, float InDistance);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetHumanReferenceSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) const;
    
    UFUNCTION(BlueprintCallable)
    float GetHumanRealisticSpeed(const UIgnitionSplineInterface* InSpline, float InDistance);
    
    UFUNCTION(BlueprintCallable)
    void ForceRecalculateReferenceSpeed();
    
    UFUNCTION(BlueprintCallable)
    void ClearReferenceSpeed();
    
    UFUNCTION(BlueprintCallable)
    void AddSplinesForReferenceSpeed(const TArray<UIgnitionSplineInterface*>& InSplines);
    
};

