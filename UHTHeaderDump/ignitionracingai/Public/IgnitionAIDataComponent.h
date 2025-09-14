#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=RuntimeFloatCurve -FallbackName=RuntimeFloatCurve
#include "CategoriesDataTable.h"
#include "IgnitionAiSKillData.h"
#include "IgnitionResultGeneratorData.h"
#include "Templates/SubclassOf.h"
#include "TrackCorrectionTableRow.h"
#include "TuningByMeterStructData.h"
#include "IgnitionAIDataComponent.generated.h"

class UAgent;
class UDataTable;
class UIgnitionAIData;
class UIgnitionSplineInterface;
class UIgnitionVehicleReferenceSpeed;

UCLASS(Blueprintable, DefaultConfig, ClassGroup=Custom, Config=Game, meta=(BlueprintSpawnableComponent))
class IGNITIONRACINGAI_API UIgnitionAIDataComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CurrentWeatherName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionVehicleReferenceSpeed> IgnitionVehicleReferenceSpeedClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LateralAccelerationMultiplierDry;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LateralAccelerationMultiplierWet;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LongitudinalAccelerationMultiplierDry;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LongitudinalAccelerationMultiplierWet;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LongitudinalAccelerationScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LateralAccelerationScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LongitudinalRubberbandFasterMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LongitudinalRubberbandSlowerMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseLongitudinalRubberbandMultiplierCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve LongitudinalRubberbandFasterMultiplierCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve LongitudinalRubberbandSlowerMultiplierCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LateralRubberbandFasterMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LateralRubberbandSlowerMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseLateralRubberbandMultiplierCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve LateralRubberbandFasterMultiplierCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve LateralRubberbandSlowerMultiplierCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* AIDataComponentsDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* AIDataComponentsByMeterDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* OptimizationTrackDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DryName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName WetName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TrackLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* TrackMultipliersDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* CustomNeuralDifficultyDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* CustomLongitudinalMultiplierScaleDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool CopyCustomLateralMultiplierScaleFromLongitudinal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* CustomLateralMultiplierScaleDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* PilotSkillsDataTable;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableNeuralNetworkPilot;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableNeuralAsync;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseConstantAIInterval;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString NeuralAIFolder;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UAgent* ModernNeuralNetworkPilot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DifficultyLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float NeuralDifficultyLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionAiSKillData Skills;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionResultGeneratorData ResultGeneratorData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName VehicleKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName VehicleCategory;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CustomVehicleCategory;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCategoriesDataTable DefaultCategoriesData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ShowDebug;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ShowDebugHUD;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FName TuningDataKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FName AccelerationMultipliersKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FName SkillsKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionVehicleReferenceSpeed* IgnitionVehicleReferenceSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, UIgnitionAIData*> AIDataMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, FTuningByMeterStructData> AIDataMapByMeter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve NeuralDifficultyCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve LongitudinalDifficultyCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve LateralDifficultyCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTrackCorrectionTableRow> TrackCorrectionsDry;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTrackCorrectionTableRow> TrackCorrectionsWet;
    
public:
    UIgnitionAIDataComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetRefSpeedMultiplier(float InMultiplier);
    
    UFUNCTION(BlueprintCallable)
    void SetDifficultyLevel(float InValue);
    
    UFUNCTION(BlueprintCallable)
    void InitializeReferenceSpeed(bool InForceSplineInitialization);
    
    UFUNCTION(BlueprintCallable)
    void InitializeData();
    
    UFUNCTION(BlueprintCallable)
    float GetRubberbandSpeed(const UIgnitionSplineInterface* InSpline, float InDistance, float InRubberbandLevel);
    
    UFUNCTION(BlueprintCallable)
    float GetRubberbandSlowerSpeed(const UIgnitionSplineInterface* InSpline, float InDistance);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetRubberbandSlowerMultipliers(float& OutLongitudinal, float& OutLateral) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetRubberbandMultipliers(float& OutLongitudinalFaster, float& OutLongitudinalSlower, float& OutLateralFaster, float& OutLateralSlower) const;
    
    UFUNCTION(BlueprintCallable)
    float GetRubberbandFasterSpeed(const UIgnitionSplineInterface* InSpline, float InDistance);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetRubberbandFasterMultipliers(float& OutLongitudinal, float& OutLateral) const;
    
    UFUNCTION(BlueprintCallable)
    float GetRefSpeedMultiplier();
    
    UFUNCTION(BlueprintCallable)
    float GetReferenceSpeed(const UIgnitionSplineInterface* InSpline, float InDistance, float InMinMaxFactor);
    
    UFUNCTION(BlueprintCallable)
    float GetRealisticSpeed(const UIgnitionSplineInterface* InSpline, float InDistance, float InMinMaxFactor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetNeuralDifficultyLevel() const;
    
    UFUNCTION(BlueprintCallable)
    float GetMinReferenceSpeed(const UIgnitionSplineInterface* InSpline, float InDistance);
    
    UFUNCTION(BlueprintCallable)
    float GetMinRealisticSpeed(const UIgnitionSplineInterface* InSpline, float InDistance);
    
    UFUNCTION(BlueprintCallable)
    float GetMaxReferenceSpeed(const UIgnitionSplineInterface* InSpline, float InDistance);
    
    UFUNCTION(BlueprintCallable)
    float GetMaxRealisticSpeed(const UIgnitionSplineInterface* InSpline, float InDistance);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetLongitudinalRubberbandSlowerMultiplier() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetLongitudinalRubberbandMultipliers(float& OutFaster, float& OutSlower) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetLongitudinalRubberbandFasterMultiplier() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetLateralRubberbandSlowerMultiplier() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetLateralRubberbandMultipliers(float& OutFaster, float& OutSlower) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetLateralRubberbandFasterMultiplier() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetHumanReferenceSpeed(const UIgnitionSplineInterface* InSpline, float InDistance) const;
    
    UFUNCTION(BlueprintCallable)
    float GetHumanRealisticSpeed(const UIgnitionSplineInterface* InSpline, float InDistance);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetDifficultyLevel() const;
    
    UFUNCTION(BlueprintCallable)
    void ForceRecalculateReferenceSpeed();
    
    UFUNCTION(BlueprintCallable)
    void ClearReferenceSpeed();
    
    UFUNCTION(BlueprintCallable)
    void AddSplinesForReferenceSpeed(TArray<UIgnitionSplineInterface*> Splines);
    
};

