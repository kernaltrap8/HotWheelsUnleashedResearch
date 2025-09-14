#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ECollisionChannel -FallbackName=ECollisionChannel
#include "PhysicsVehicleFunctionLibrary.generated.h"

class APawn;
class APhysicsVehiclePawn;
class UIgnitionVehiclePhysicsSetup;
class UObject;

UCLASS(Blueprintable)
class IGNITIONPHYSICS_API UPhysicsVehicleFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UPhysicsVehicleFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static bool ApplyVehiclePhysicsSetup(APawn* TargetVehicle, UIgnitionVehiclePhysicsSetup* VehiclePhysicsSetup, const TArray<UObject*>& InInputs, bool InUpdateOnly);
    
    UFUNCTION(BlueprintCallable)
    static FTransform AdjustTeleportTransform(APhysicsVehiclePawn* VehiclePawn, FTransform OriginalTransform, TEnumAsByte<ECollisionChannel> CollisionChannel);
    
};

