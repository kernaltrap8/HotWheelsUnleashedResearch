#include "WeatherActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DirectionalLightComponent -FallbackName=DirectionalLightComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ParticleSystemComponent -FallbackName=ParticleSystemComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=PostProcessComponent -FallbackName=PostProcessComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SkyLightComponent -FallbackName=SkyLightComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=WindDirectionalSourceComponent -FallbackName=WindDirectionalSourceComponent
#include "Net/UnrealNetwork.h"
#include "RainSimulationComponent.h"

AWeatherActor::AWeatherActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->WeatherParametersCollection = NULL;
    this->ElapsingTimeMultiplier = 1.00f;
    this->DayNightCycleDurationSeconds = 86400.00f;
    this->EnableDayNightCycleRemap = false;
    this->WindParameterNameOnParticles = TEXT("Wind");
    this->SimpleSkyMaterial_SkyTextureParamName = TEXT("PhotographicCloudsTexture");
    this->RainTemplate = NULL;
    this->SnowTemplate = NULL;
    this->SourceSkyMaterial_NoTrueSky = NULL;
    this->RainParticles_NoTrueSky = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("RainParticles_NoTrueSky"));
    this->SourceSkyDomeMesh_NoTrueSky = NULL;
    this->CurrentWeatherCondition = EWeatherCondition::E_Clear;
    this->AllowCameraRainAnyCondition = true;
    this->NormalizedDayHour = 0.00f;
    this->CloudDensity = 0.00f;
    this->CurrentDayMoment = EDayMoment::E_Dawn;
    this->RainEnabled = false;
    this->SnowEnabled = false;
    this->RainStrength = 0.00f;
    this->WindStrength = 0.00f;
    this->Wetness = 0.00f;
    this->VariableWeather_RainParticleNum = 0;
    this->RainSkyResolutionScale = 0.75f;
    this->ThunderStrength = 0.00f;
    this->NightSkyResolutionScale = 0.25f;
    this->UpdateDirtEachFrame = false;
    this->bUpdateSkyMaterialEachFrame = false;
    this->DemoMode = true;
    this->DemoDaytime = 0.62f;
    this->DemoElapseTimeMultiplier = 0.00f;
    this->DemoCondition = EWeatherCondition::E_Variable;
    this->bFullDayMovementSun = false;
    this->bTimeIsRunning = false;
    this->RainSimulationComponent = CreateDefaultSubobject<URainSimulationComponent>(TEXT("RainSimulationComponent"));
    this->CameraEffect = CreateDefaultSubobject<UPostProcessComponent>(TEXT("CameraEffect"));
    this->WindStrengthMultiplier = 0.10f;
    this->MaxWindStrengthPerturbation = 0.00f;
    this->MaxWindOrientationPerturbation = 0.00f;
    this->MaxWindElevationPerturbation = 0.00f;
    this->WindSource = CreateDefaultSubobject<UWindDirectionalSourceComponent>(TEXT("WindSource"));
    this->DirtyEffectsTuningDataAsset = NULL;
    this->WaterPhysicalMaterial = NULL;
    this->PerWeatherTyreDepositSetup.AddDefaulted(6);
    this->bSkyLightCurvesAffectLowerHemisphere = false;
    this->PerWeatherLightCurves.AddDefaulted(5);
    this->PerWeatherEmissiveCurves.AddDefaulted(6);
    this->bDisableDirLightShadowsWhenNoSun = true;
    this->bForceDisableDirLightShadowsDuringNight = false;
    this->bForceDirectionalLightRotation = false;
    this->bCompositiveDirLightRotations = false;
    this->bEnableUnrealLightColorOverride = true;
    this->bForceTexturesUpdateAtTick = false;
    this->SkyDomeMesh_NoTrueSky = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("SkyDome"));
    this->WetnessIncrement = 0.00f;
    this->WetnessDecrement = 0.00f;
    this->DayNightCycleRemapCurve = NULL;
    this->LightingDataAsset = NULL;
    this->FogDataAsset = NULL;
    this->PostProcessDataAsset = NULL;
    this->bForceRainCrowdNoTrueSky = false;
    this->DirectionalLight = CreateDefaultSubobject<UDirectionalLightComponent>(TEXT("SunDirectionalLight"));
    this->SkyLight = CreateDefaultSubobject<USkyLightComponent>(TEXT("SkyLight"));
    this->PostProcessComponent = NULL;
    this->WeatherVariabilityCurve = NULL;
    this->LightingVariabilityCurve = NULL;
    this->FogVariabilityCurve = NULL;
    this->PostProcessVariabilityCurve = NULL;
    this->ThunderVariabilityCurve = NULL;
    this->NormalizedTimeProgression = 0.00f;
    this->GameTimeService = NULL;
    this->OnlyToShowDataLock = false;
    this->CurrentMaterial = NULL;
}

void AWeatherActor::UpdateVisibilities_Rendering() {
}

void AWeatherActor::UpdateSkyLightReflectionTexture() {
}

void AWeatherActor::UpdateSceneMaterialsRainStrengthAndWetness_Rendering(float InRainStrength, float inWetness) {
}

void AWeatherActor::UpdateSceneMaterialsEmissivity() {
}

void AWeatherActor::UpdatePendingLevelsOnNextInitialize(TArray<ULevel*> InPendingLevels) {
}

void AWeatherActor::UpdateNoTrueSkyTexture() {
}

void AWeatherActor::UpdateNoTrueSkyParticles(float DeltaTime) {
}

void AWeatherActor::UpdateLighting() {
}

void AWeatherActor::SetWeatherInterpolationCurves(UCurveFloat* InWeatherVariabilityCurve, UCurveFloat* InLightingVariabilityCurve, UCurveFloat* InFogVariabilityCurve, UCurveFloat* InPostProcessVariabilityCurve) {
}

void AWeatherActor::SetRainParticleSize(float InSize) {
}

void AWeatherActor::SetRainAndSnowDensity(float inDensity, bool bShouldHandleParticleSystemActivation) {
}

void AWeatherActor::SetNormalizedCurrentDayTime(float InNromalizedTime) {
}

void AWeatherActor::SetCurrentWetness(float inWetness) {
}

void AWeatherActor::SetCurrentTyreDeposit(float inDeposit) {
}

void AWeatherActor::SetCurrentDateTime(FDateTime InDateTime) {
}

void AWeatherActor::OnPhysicalMaterialChangedUnderWheel(UPhysicalMaterial* NewMaterial, int32 WheelIndex) {
}

void AWeatherActor::OnLevelRemovedFromWorld(ULevel* InLevel, UWorld* InWorld) {
}

void AWeatherActor::OnLevelAddedToWorld(ULevel* InLevel, UWorld* InWorld) {
}

void AWeatherActor::ManageNewLevelAsync(ULevel* InLevel) {
}

void AWeatherActor::ManageNewLevel(ULevel* InLevel) {
}

bool AWeatherActor::IsTrueSkySupported() {
    return false;
}

bool AWeatherActor::IsTrueSkyInitialized() {
    return false;
}

bool AWeatherActor::IsSnowing() {
    return false;
}

bool AWeatherActor::IsRaining() {
    return false;
}

void AWeatherActor::InitializeVehiclePawn() {
}

void AWeatherActor::Initialize(const FWeatherInfo& InWeatherInfo) {
}

float AWeatherActor::GetRemappedNormalizedCurrentDayTime() const {
    return 0.0f;
}

float AWeatherActor::GetRainAndSnowDensity() const {
    return 0.0f;
}

float AWeatherActor::GetNormalizedCurrentDayTime() const {
    return 0.0f;
}

float AWeatherActor::GetCurrentWetness() {
    return 0.0f;
}

TArray<FName> AWeatherActor::GetCurrentWeatherLevelNames() {
    return TArray<FName>();
}

float AWeatherActor::GetCurrentThunderStrength() {
    return 0.0f;
}

float AWeatherActor::GetCurrentSkyLightIntensity() {
    return 0.0f;
}

float AWeatherActor::GetCurrentPrecipitationStrength() {
    return 0.0f;
}

FDateTime AWeatherActor::GetCurrentDateTime() const {
    return FDateTime{};
}

void AWeatherActor::GetAllActivePostProcessComponents(TArray<UPostProcessComponent*>& OutComponentsList) {
}

UPostProcessComponent* AWeatherActor::GetActivePostProcessComponent() {
    return NULL;
}

void AWeatherActor::ForceUpdateLighting() {
}

void AWeatherActor::DeactivateRainParticles() {
}

void AWeatherActor::ActivateRainParticles() {
}

void AWeatherActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AWeatherActor, NormalizedTimeProgression);
    DOREPLIFETIME(AWeatherActor, CurrentTime);
}


