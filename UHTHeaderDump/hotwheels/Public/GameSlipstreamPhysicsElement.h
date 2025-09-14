#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=SlipstreamPhysicsElement -FallbackName=SlipstreamPhysicsElement
#include "GameSlipstreamPhysicsElement.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameSlipstreamPhysicsElement : public USlipstreamPhysicsElement {
    GENERATED_BODY()
public:
    UGameSlipstreamPhysicsElement();

};

