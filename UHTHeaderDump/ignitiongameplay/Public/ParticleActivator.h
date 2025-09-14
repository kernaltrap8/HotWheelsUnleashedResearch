#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionActivable.h"
#include "ParticleActivator.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UParticleActivator : public UObject, public IIgnitionActivable {
    GENERATED_BODY()
public:
    UParticleActivator();


    // Fix for true pure virtual functions not being implemented
};

