#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionreinforcetraining -ObjectName=ExperienceTelemetry -FallbackName=ExperienceTelemetry
#include "PositionWriter.generated.h"

class ISplineTrackerInterface;
class USplineTrackerInterface;
class UEpisodeRanking;
class UPhysicsVehicle;

UCLASS(Blueprintable)
class IGNITIONAIREINFORCETRAINING_API UPositionWriter : public UExperienceTelemetry {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPhysicsVehicle* TargetVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TScriptInterface<ISplineTrackerInterface> SplineTracker;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TScriptInterface<ISplineTrackerInterface> AISplineTracker;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UEpisodeRanking* EpisodeRanking;
    
public:
    UPositionWriter();

};

