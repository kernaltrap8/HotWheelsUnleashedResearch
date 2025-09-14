#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionreinforcetraining -ObjectName=TelemetryWriter -FallbackName=TelemetryWriter
#include "ExperienceWriter.generated.h"

class AIgnitionVehiclePawn;
class UAction;
class UOptimizer;
class UPhysicsVehicle;
class URaceExperimentStats;
class URaceNeuralAI;
class USplineTracker;
class UTutor;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UExperienceWriter : public UTelemetryWriter {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* TargetPawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPhysicsVehicle* TargetVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    USplineTracker* SplineTracker;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    USplineTracker* AISplineTracker;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UOptimizer* Optimizer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    URaceNeuralAI* RaceNeuralAI;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SkipGradsThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTutor* Tutor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UAction* SteerAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UAction* ThrottleBrakeAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    URaceExperimentStats* ExperimentStats;
    
public:
    UExperienceWriter();

private:
    UFUNCTION(BlueprintCallable)
    void OnEndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    
};

