#pragma once
#include "CoreMinimal.h"
#include "ClientQuickRaceRaceComponent.h"
#include "TutorialSectionData.h"
#include "ClientTutorialRaceComponent.generated.h"

class AGameBaseVehicle;
class AIgnitionVehiclePawn;
class ARewindManagerActor;
class UGameCurveFollower;
class UGameResultItem;
class ULapCurveFollower;
class URaceGameStateRaceEventsComponent;
class UTutorialOverlayWidget;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UClientTutorialRaceComponent : public UClientQuickRaceRaceComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTutorialSectionData> TutorialSections;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TutorialFreezeUnfreezeTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool DebugTuningPrint;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameBaseVehicle* PlayerVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULapCurveFollower* PlayerLapCurveFollower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> TutorialSectionShown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTutorialOverlayWidget* TutorialWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTutorialSectionData CurrentSelectionData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URaceGameStateRaceEventsComponent* RaceEventsComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameResultItem* PlayerResultItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ARewindManagerActor* RewindManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameCurveFollower* PlayerCurveFollower;
    
public:
    UClientTutorialRaceComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnTutorialTipExit();
    
    UFUNCTION(BlueprintCallable)
    void OnCheckPointPassed(AIgnitionVehiclePawn* InVehicle, int32 CheckpointIndex, int32 CompletedCheckpoints);
    
public:
    UFUNCTION(BlueprintCallable, Exec)
    void ExitFromTip();
    
};

