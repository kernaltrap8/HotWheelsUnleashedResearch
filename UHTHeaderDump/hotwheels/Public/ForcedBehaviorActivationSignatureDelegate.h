#pragma once
#include "CoreMinimal.h"
#include "ForcedBehaviorActivationSignatureDelegate.generated.h"

class AAIForcedBehaviorItemActor;
class AGameBaseVehicle;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_SPARSE_DELEGATE_TwoParams(FForcedBehaviorActivationSignatureUObject*, EnterPropertyName, AAIForcedBehaviorItemActor*, AIForcedBehavior, AGameBaseVehicle*, Vehicle);

