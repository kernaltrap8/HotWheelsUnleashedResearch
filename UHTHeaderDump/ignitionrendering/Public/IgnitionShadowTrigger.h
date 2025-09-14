#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Info -FallbackName=Info
#include "ShadowTrigger.h"
#include "IgnitionShadowTrigger.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AIgnitionShadowTrigger : public AInfo {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FShadowTrigger> ShadowTriggers;
    
public:
    AIgnitionShadowTrigger(const FObjectInitializer& ObjectInitializer);

};

