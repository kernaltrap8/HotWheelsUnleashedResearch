#pragma once
#include "CoreMinimal.h"
#include "CharacterPhysicsOnGetUpDelegateDelegate.generated.h"

class UIgnitionCharacterPhysicsComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FCharacterPhysicsOnGetUpDelegate, UIgnitionCharacterPhysicsComponent*, Sender);

