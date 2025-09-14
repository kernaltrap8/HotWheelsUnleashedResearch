#pragma once
#include "CoreMinimal.h"
#include "CharacterPhysicsLowSpeedStateChangeDelegateDelegate.generated.h"

class UIgnitionCharacterPhysicsComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FCharacterPhysicsLowSpeedStateChangeDelegate, UIgnitionCharacterPhysicsComponent*, Sender, bool, bLowSpeed);

