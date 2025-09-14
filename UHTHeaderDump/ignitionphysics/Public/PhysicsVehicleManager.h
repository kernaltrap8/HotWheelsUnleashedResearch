#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "PhysicsVehicleManager.generated.h"

class UPhysicsElement;

UCLASS(Blueprintable)
class IGNITIONPHYSICS_API UPhysicsVehicleManager : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UPhysicsElement*> PhysicsElements;
    
public:
    UPhysicsVehicleManager();

};

