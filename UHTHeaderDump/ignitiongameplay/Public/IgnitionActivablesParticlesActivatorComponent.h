#pragma once
#include "CoreMinimal.h"
#include "IgnitionParticlesActivatorComponent.h"
#include "Templates/SubclassOf.h"
#include "IgnitionActivablesParticlesActivatorComponent.generated.h"

class UParticleActivator;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionActivablesParticlesActivatorComponent : public UIgnitionParticlesActivatorComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UParticleActivator>> ActivatorsClasses;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UParticleActivator*> Activators;
    
public:
    UIgnitionActivablesParticlesActivatorComponent(const FObjectInitializer& ObjectInitializer);

};

