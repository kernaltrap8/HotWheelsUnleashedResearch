#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "DirtTuningSetup.h"
#include "PhysicalMaterialDirtTuning.h"
#include "WeatherDependentDirtMaterialSetup.h"
#include "WeatherDependentDirtTuningSetup.h"
#include "IgnitionDirtManager.generated.h"

class UCurveFloat;
class UDirtMaterialSetup;
class UMaterialParameterCollection;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AIgnitionDirtManager : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float EnvironmentDirtMaxRaceTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor EnvironmentDirtLevels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* EnvironmentDirtProgression;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EnvironmentDirtParameterName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialParameterCollection* EnvironmentParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UDirtMaterialSetup*> DefaultMaterials;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FWeatherDependentDirtMaterialSetup> WeatherDependentMaterials;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDirtTuningSetup DefaultTuning;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FWeatherDependentDirtTuningSetup> WeatherDependentTunings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPhysicalMaterialDirtTuning> PhysicalMaterialsTuning;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPhysicalMaterialDirtTuning DefaultPhysicalMaterialTuning;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bForceContinuousUpdate;
    
public:
    AIgnitionDirtManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    FDirtTuningSetup GetTuningSetup() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<UDirtMaterialSetup*> GetMaterialSetup() const;
    
};

