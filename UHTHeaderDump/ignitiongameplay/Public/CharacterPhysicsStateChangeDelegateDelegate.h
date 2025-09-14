#pragma once
#include "CoreMinimal.h"
#include "CharacterPhysicsStateChangeDelegateDelegate.generated.h"

class UIgnitionCharacterPhysicsComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FCharacterPhysicsStateChangeDelegate, UIgnitionCharacterPhysicsComponent*, Sender, bool, bKinematicActive, bool, bAnimationActive);

