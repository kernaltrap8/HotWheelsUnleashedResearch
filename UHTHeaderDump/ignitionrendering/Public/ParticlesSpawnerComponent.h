#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorComponent -FallbackName=IgnitionActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplaySerializable -FallbackName=ReplaySerializable
#include "ParticlesSpawnerComponent.generated.h"

class AIgnitionGameTimeService;
class AParticlesManagerActor;
class UParticleEffect;
class USettingsLevelHandler;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONRENDERING_API UParticlesSpawnerComponent : public UIgnitionActorComponent, public IReplaySerializable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AParticlesManagerActor* ParticlesManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AIgnitionGameTimeService* GameTimeService;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    USettingsLevelHandler* performanceHandler;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UParticleEffect*> ParticleEffects;
    
public:
    UParticlesSpawnerComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void InitializeEffects();
    

    // Fix for true pure virtual functions not being implemented
};

