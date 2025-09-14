#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=SettingsLevelHandler -FallbackName=SettingsLevelHandler
#include "VehicleParticlesPerformanceSettings.generated.h"

class UParticleSystemComponent;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UVehicleParticlesPerformanceSettings : public USettingsLevelHandler {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UParticleSystemComponent*> managedParticleSystems;
    
    UVehicleParticlesPerformanceSettings();

};

