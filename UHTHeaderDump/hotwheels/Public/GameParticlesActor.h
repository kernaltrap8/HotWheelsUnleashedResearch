#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionActivableParticlesActor -FallbackName=IgnitionActivableParticlesActor
#include "GameParticlesActor.generated.h"

class UIgnitionActivableLifeTimeComponent;
class UIgnitionActivablesParticlesActivatorComponent;
class UParticlesLightControllerComponent;

UCLASS(Blueprintable)
class HOTWHEELS_API AGameParticlesActor : public AIgnitionActivableParticlesActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UParticlesLightControllerComponent* ParticlesLightControllerComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionActivablesParticlesActivatorComponent* ActivatorComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionActivableLifeTimeComponent* LifeTimeComponent;
    
public:
    AGameParticlesActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DeactivateParticlesBP();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ActivateParticlesBP();
    
};

