#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionreinforcetraining -ObjectName=ReinfocementSession -FallbackName=ReinfocementSession
#include "RaceReinfocementSessionPilotEntry.h"
#include "Templates/SubclassOf.h"
#include "RaceReinfocementSession.generated.h"

class AIgnitionMarkerGroup;
class UExperiment;
class UPhysicsVehicleManager;
class URaceExperimentStats;
class URaceObstacleProvider;
class UTrainingVehicleDataExtractor;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API URaceReinfocementSession : public UReinfocementSession {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UTrainingVehicleDataExtractor> TrainingDataExtractorClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> MarkerGroupTagsOrder;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAutoGeneratorVehicleRanges;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSaveRangesJson;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AIgnitionMarkerGroup*> MarkerGroups;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPhysicsVehicleManager* VehicleManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    URaceObstacleProvider* TemplateObstacleProvider;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<URaceExperimentStats*, UExperiment*> ExperimentsStats;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FRaceReinfocementSessionPilotEntry> PilotEntries;
    
public:
    URaceReinfocementSession();

    UFUNCTION(BlueprintCallable)
    void OnEvaluationBestLap(URaceExperimentStats* RaceExperimentStats);
    
};

