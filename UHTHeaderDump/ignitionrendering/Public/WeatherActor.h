#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=DateTime -FallbackName=DateTime
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=RuntimeFloatCurve -FallbackName=RuntimeFloatCurve
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=WeatherActorInterface -FallbackName=WeatherActorInterface
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=WeatherConditionChanged__DelegateSignature -FallbackName=WeatherConditionChangedDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=WeatherInfo -FallbackName=WeatherInfo
#include "DayMomentDuration.h"
#include "DisabledTrueSkyConfig.h"
#include "EDayMoment.h"
#include "EWeatherCondition.h"
#include "PerWeatherEmissiveAndVehicleIntensity.h"
#include "PerWeatherLightIntensityAndColor.h"
#include "PerWeatherTyreDepositSetup.h"
#include "SkyLightConditionSetup.h"
#include "VariableWeatherLightIntensityAndColor.h"
#include "VisibilityControl.h"
#include "WeatherActorEndPhysicsTickFunction.h"
#include "WeatherActor.generated.h"

class AIgnitionGameTimeService;
class UCurveFloat;
class UDirectionalLightComponent;
class UDirtyEffectsTuningDataAsset;
class UFogWeatherActorDataAsset;
class UIgnitionPerformanceManager;
class UIgnitionVehicleRenderData;
class ULevel;
class ULightingWeatherActorDataAsset;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMaterialParameterCollection;
class UParticleSystem;
class UParticleSystemComponent;
class UPhysicalMaterial;
class UPostProcessComponent;
class UPostProcessWeatherActorDataAsset;
class URainSimulationComponent;
class URainyCrowdOverrides;
class USkyLightComponent;
class UStaticMesh;
class UStaticMeshComponent;
class UWindDirectionalSourceComponent;
class UWorld;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AWeatherActor : public AActor, public IWeatherActorInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FWeatherConditionChanged OnWeatherConditionChanged;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialParameterCollection* WeatherParametersCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ElapsingTimeMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DayNightCycleDurationSeconds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, NoClear, meta=(AllowPrivateAccess=true))
    bool EnableDayNightCycleRemap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName WindParameterNameOnParticles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, NoClear, meta=(AllowPrivateAccess=true))
    FName SimpleSkyMaterial_SkyTextureParamName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UParticleSystem* RainTemplate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UParticleSystem* SnowTemplate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* SourceSkyMaterial_NoTrueSky;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UParticleSystemComponent* RainParticles_NoTrueSky;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* SourceSkyDomeMesh_NoTrueSky;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    EWeatherCondition CurrentWeatherCondition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AllowCameraRainAnyCondition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FString DayHour;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float NormalizedDayHour;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float CloudDensity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    EDayMoment CurrentDayMoment;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FVector SunDirection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool RainEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool SnowEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float RainStrength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float WindStrength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float Wetness;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 VariableWeather_RainParticleNum;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float RainSkyResolutionScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float ThunderStrength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float NightSkyResolutionScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, EditFixedSize, NoClear, Transient, meta=(AllowPrivateAccess=true))
    TArray<FString> EnabledPostProcessesAndFogs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FWeatherInfo WeatherInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool UpdateDirtEachFrame;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bUpdateSkyMaterialEachFrame;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool DemoMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float DemoDaytime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float DemoElapseTimeMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    EWeatherCondition DemoCondition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFullDayMovementSun;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTimeIsRunning;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FDayMomentDuration> DayMomentDurations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, NoClear, meta=(AllowPrivateAccess=true))
    URainSimulationComponent* RainSimulationComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, NoClear, meta=(AllowPrivateAccess=true))
    UPostProcessComponent* CameraEffect;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector WindSourceDirection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WindStrengthMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxWindStrengthPerturbation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxWindOrientationPerturbation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxWindElevationPerturbation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, NoClear, meta=(AllowPrivateAccess=true))
    UWindDirectionalSourceComponent* WindSource;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<URainyCrowdOverrides*> RainyCrowdOverrides;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDirtyEffectsTuningDataAsset* DirtyEffectsTuningDataAsset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicalMaterial* WaterPhysicalMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FVisibilityControl> VisibilityControllers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSkyLightConditionSetup> SkyLightSetupConditions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, EditFixedSize, NoClear, meta=(AllowPrivateAccess=true))
    TArray<FPerWeatherTyreDepositSetup> PerWeatherTyreDepositSetup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSkyLightCurvesAffectLowerHemisphere;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, EditFixedSize, NoClear, meta=(AllowPrivateAccess=true))
    TArray<FPerWeatherLightIntensityAndColor> PerWeatherLightCurves;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, EditFixedSize, NoClear, meta=(AllowPrivateAccess=true))
    FVariableWeatherLightIntensityAndColor VariableWeatherSetup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, EditFixedSize, NoClear, meta=(AllowPrivateAccess=true))
    TArray<FPerWeatherEmissiveAndVehicleIntensity> PerWeatherEmissiveCurves;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDisableDirLightShadowsWhenNoSun;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceDisableDirLightShadowsDuringNight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceDirectionalLightRotation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCompositiveDirLightRotations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableUnrealLightColorOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceTexturesUpdateAtTick;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, NoClear, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UMaterialInstanceDynamic> SimpleSkyMaterial_NoTrueSky;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, NoClear, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* SkyDomeMesh_NoTrueSky;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, NoClear, meta=(AllowPrivateAccess=true))
    FDisabledTrueSkyConfig DisabledTrueSkyConfig;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, NoClear, meta=(AllowPrivateAccess=true))
    float WetnessIncrement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, NoClear, meta=(AllowPrivateAccess=true))
    float WetnessDecrement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, NoClear, meta=(AllowPrivateAccess=true))
    UCurveFloat* DayNightCycleRemapCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, NoClear, meta=(AllowPrivateAccess=true))
    ULightingWeatherActorDataAsset* LightingDataAsset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, NoClear, meta=(AllowPrivateAccess=true))
    UFogWeatherActorDataAsset* FogDataAsset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, NoClear, meta=(AllowPrivateAccess=true))
    UPostProcessWeatherActorDataAsset* PostProcessDataAsset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, NoClear, meta=(AllowPrivateAccess=true))
    bool bForceRainCrowdNoTrueSky;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve DirectionalLightElevationOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve DirectionalLightOrientationOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve DirectionalLightRotationOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, NoClear, meta=(AllowPrivateAccess=true))
    UDirectionalLightComponent* DirectionalLight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, NoClear, meta=(AllowPrivateAccess=true))
    USkyLightComponent* SkyLight;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UPostProcessComponent* PostProcessComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UCurveFloat* WeatherVariabilityCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UCurveFloat* LightingVariabilityCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UCurveFloat* FogVariabilityCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UCurveFloat* PostProcessVariabilityCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UCurveFloat* ThunderVariabilityCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float NormalizedTimeProgression;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EWeatherCondition, int32> WeatherToIndexMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionGameTimeService* GameTimeService;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FWeatherActorEndPhysicsTickFunction SecondaryActorTick;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FString, int32> TagToVisibilitiesControllersCache;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FName> CurrentWeatherLevelNames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FString, UStaticMesh*> CrowdVersionsMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FString, FString> StaticMeshRainOverrideMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FString, FString> SkeletalMeshRainOverrideMap;
    
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<TWeakObjectPtr<ULevel>> PendingNewLevels;
    
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<TWeakObjectPtr<ULevel>> PendingNewLevelsAsync;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FString> ManagedLevelNames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool OnlyToShowDataLock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionVehicleRenderData*> WetableVehicles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UPhysicalMaterial*> Surfaces;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicalMaterial* CurrentMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FDateTime CurrentTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UIgnitionPerformanceManager> performanceManager;
    
public:
    AWeatherActor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void UpdateVisibilities_Rendering();
    
    UFUNCTION(BlueprintCallable)
    void UpdateSkyLightReflectionTexture();
    
    UFUNCTION(BlueprintCallable)
    void UpdateSceneMaterialsRainStrengthAndWetness_Rendering(float InRainStrength, float inWetness);
    
    UFUNCTION(BlueprintCallable)
    void UpdateSceneMaterialsEmissivity();
    
    UFUNCTION(BlueprintCallable)
    void UpdatePendingLevelsOnNextInitialize(TArray<ULevel*> InPendingLevels);
    
    UFUNCTION(BlueprintCallable)
    void UpdateNoTrueSkyTexture();
    
    UFUNCTION(BlueprintCallable)
    void UpdateNoTrueSkyParticles(float DeltaTime);
    
    UFUNCTION(BlueprintCallable)
    void UpdateLighting();
    
    UFUNCTION(BlueprintCallable)
    void SetWeatherInterpolationCurves(UCurveFloat* InWeatherVariabilityCurve, UCurveFloat* InLightingVariabilityCurve, UCurveFloat* InFogVariabilityCurve, UCurveFloat* InPostProcessVariabilityCurve);
    
    UFUNCTION(BlueprintCallable)
    void SetRainParticleSize(float InSize);
    
    UFUNCTION(BlueprintCallable)
    void SetRainAndSnowDensity(float inDensity, bool bShouldHandleParticleSystemActivation);
    
    UFUNCTION(BlueprintCallable)
    void SetNormalizedCurrentDayTime(float InNromalizedTime);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentWetness(float inWetness);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentTyreDeposit(float inDeposit);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentDateTime(FDateTime InDateTime);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnPhysicalMaterialChangedUnderWheel(UPhysicalMaterial* NewMaterial, int32 WheelIndex);
    
    UFUNCTION(BlueprintCallable)
    void OnLevelRemovedFromWorld(ULevel* InLevel, UWorld* InWorld);
    
    UFUNCTION(BlueprintCallable)
    void OnLevelAddedToWorld(ULevel* InLevel, UWorld* InWorld);
    
    UFUNCTION(BlueprintCallable)
    void ManageNewLevelAsync(ULevel* InLevel);
    
    UFUNCTION(BlueprintCallable)
    void ManageNewLevel(ULevel* InLevel);
    
public:
    UFUNCTION(BlueprintCallable)
    bool IsTrueSkySupported();
    
    UFUNCTION(BlueprintCallable)
    bool IsTrueSkyInitialized();
    
    UFUNCTION(BlueprintCallable)
    bool IsSnowing();
    
    UFUNCTION(BlueprintCallable)
    bool IsRaining();
    
    UFUNCTION(BlueprintCallable)
    void InitializeVehiclePawn();
    
    UFUNCTION(BlueprintCallable)
    void Initialize(const FWeatherInfo& InWeatherInfo);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetRemappedNormalizedCurrentDayTime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetRainAndSnowDensity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetNormalizedCurrentDayTime() const;
    
    UFUNCTION(BlueprintCallable)
    float GetCurrentWetness();
    
    UFUNCTION(BlueprintCallable)
    TArray<FName> GetCurrentWeatherLevelNames();
    
    UFUNCTION(BlueprintCallable)
    float GetCurrentThunderStrength();
    
    UFUNCTION(BlueprintCallable)
    float GetCurrentSkyLightIntensity();
    
    UFUNCTION(BlueprintCallable)
    float GetCurrentPrecipitationStrength();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FDateTime GetCurrentDateTime() const;
    
    UFUNCTION(BlueprintCallable)
    void GetAllActivePostProcessComponents(TArray<UPostProcessComponent*>& OutComponentsList);
    
    UFUNCTION(BlueprintCallable)
    UPostProcessComponent* GetActivePostProcessComponent();
    
    UFUNCTION(BlueprintCallable)
    void ForceUpdateLighting();
    
    UFUNCTION(BlueprintCallable)
    void DeactivateRainParticles();
    
    UFUNCTION(BlueprintCallable)
    void ActivateRainParticles();
    

    // Fix for true pure virtual functions not being implemented
};

