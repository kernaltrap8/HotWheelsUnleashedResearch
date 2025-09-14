#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "PhysicsVehicleFixCollisionParams.h"
#include "PhysicsVehicleFixCollisionParamsSet.generated.h"

UCLASS(Blueprintable, Config=Engine)
class UPhysicsVehicleFixCollisionParamsSet : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPhysicsVehicleFixCollisionParams> Core;
    
    UPhysicsVehicleFixCollisionParamsSet();

};

