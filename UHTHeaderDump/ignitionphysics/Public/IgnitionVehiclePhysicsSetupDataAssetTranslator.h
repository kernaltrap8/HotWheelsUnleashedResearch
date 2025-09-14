#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionDataAssetTranslator -FallbackName=IgnitionDataAssetTranslator
#include "IgnitionVehiclePhysicsSetupDataAssetTranslator.generated.h"

UCLASS(Blueprintable)
class IGNITIONPHYSICS_API UIgnitionVehiclePhysicsSetupDataAssetTranslator : public UIgnitionDataAssetTranslator {
    GENERATED_BODY()
public:
    UIgnitionVehiclePhysicsSetupDataAssetTranslator();

};

