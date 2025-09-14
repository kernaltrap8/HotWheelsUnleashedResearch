#pragma once
#include "CoreMinimal.h"
#include "CharacterPhysicsOnGroundStateChangeDelegateDelegate.generated.h"

class UIgnitionCharacterPhysicsComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FCharacterPhysicsOnGroundStateChangeDelegate, UIgnitionCharacterPhysicsComponent*, Sender, bool, bOnGround);

