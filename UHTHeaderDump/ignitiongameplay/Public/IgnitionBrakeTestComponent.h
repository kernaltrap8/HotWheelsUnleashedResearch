#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "RestoreColor2Delegate.h"
#include "SetDistanceText2Delegate.h"
#include "SetObjetiveText2Delegate.h"
#include "SetRecapTest2Delegate.h"
#include "SetResultColor2Delegate.h"
#include "SetResultText2Delegate.h"
#include "SetTestColor2Delegate.h"
#include "Templates/SubclassOf.h"
#include "IgnitionBrakeTestComponent.generated.h"

class ABrakeZoneMarker;
class AIgnitionBaseVehicle;
class AIgnitionIdealTrajectory;
class AIgnitionPlayerController;
class AIgnitionSplineMarker;
class AIgnitionTrackSpline;
class AIgnitionVehiclePawn;
class UBikeInputHandler;
class UIgnitionCompetitionResultComponent;
class UIgnitionFsmComponent;
class UIgnitionResultItem;
class UIgnitionWidget;
class UMaterialInterface;
class UStaticMesh;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionBrakeTestComponent : public UActorComponent, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ABrakeZoneMarker*> BrakeMarkers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> SavedBrakeResult;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bBrakeIsCombined;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionTrackSpline* TrackSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBikeInputHandler* BikeInputHandler;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionBaseVehicle* VehiclePawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionIdealTrajectory* IdealTrajectorySpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionPlayerController* PlayerController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionFsmComponent* FSMComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionCompetitionResultComponent* ResultManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionResultItem* ResultItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DistanceOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsCompleteTest;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeForSingleTest;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeForCompleteTest;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LimitTimeLap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsBrakeTestPassed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ShowSpeedOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsTutorial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionWidget> FeedBackWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionWidget> FeedBackSmallWidgetClass;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSetObjetiveText2 OnObjectiveChange;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSetDistanceText2 OnDistanceChange;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSetResultText2 OnResultChange;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSetResultColor2 OnResultColorChange;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSetTestColor2 OnTestColorChange;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRestoreColor2 OnRestoreColor;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSetRecapTest2 OnRecapChange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionSplineMarker* CurrentMarker;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* BrakeTestMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* SpeedTestStaticMesh;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 BrakeTestLaps;
    
public:
    UIgnitionBrakeTestComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetUpTest();
    
    UFUNCTION(BlueprintCallable)
    void SetBrakeLaps(int32 InBrakeLaps);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetTotalLapBasedTest() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetBrakeTestLaps() const;
    
    UFUNCTION(BlueprintCallable)
    float GetBrakeObjectivesPoints();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetBrakeLaps() const;
    
    UFUNCTION(BlueprintCallable)
    void ExitTest();
    
    UFUNCTION(BlueprintCallable)
    void EndResultWait();
    
protected:
    UFUNCTION(BlueprintCallable)
    void EndLapPassed(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    
    UFUNCTION(BlueprintCallable)
    void BrakeMarkerPassed(AIgnitionVehiclePawn* Vehicle, ABrakeZoneMarker* Marker);
    

    // Fix for true pure virtual functions not being implemented
};

