#pragma once
#include "CoreMinimal.h"
#include "ShadowTrigger.generated.h"

class UIgnitionShadowTriggerComponent;
class ULightComponent;

USTRUCT(BlueprintType)
struct FShadowTrigger {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    ULightComponent* Light;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionShadowTriggerComponent* Trigger;
    
    IGNITIONRENDERING_API FShadowTrigger();
};

