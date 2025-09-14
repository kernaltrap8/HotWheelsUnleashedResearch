#pragma once
#include "CoreMinimal.h"
#include "PolicyHandlerLoginComponent.h"
#include "EmptyPolicyHandlerComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONNETWORK_API UEmptyPolicyHandlerComponent : public UPolicyHandlerLoginComponent {
    GENERATED_BODY()
public:
    UEmptyPolicyHandlerComponent();

};

