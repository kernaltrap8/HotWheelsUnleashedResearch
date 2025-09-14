#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=HitResult -FallbackName=HitResult
#include "VehicleMovementHitDelegateDelegate.generated.h"

class AActor;
class UPrimitiveComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_EightParams(FVehicleMovementHitDelegate, UPrimitiveComponent*, InMyComp, AActor*, InOther, UPrimitiveComponent*, InOtherComp, bool, InSelfMoved, FVector, InHitLocation, FVector, InHitNormal, FVector, InNormalImpulse, const FHitResult&, InHit);

