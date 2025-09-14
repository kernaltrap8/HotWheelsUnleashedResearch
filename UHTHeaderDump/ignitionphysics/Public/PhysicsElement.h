#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplaySerializable -FallbackName=ReplaySerializable
#include "PhysicsBehaviour.h"
#include "PhysicsElement.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONPHYSICS_API UPhysicsElement : public UObject, public IReplaySerializable, public IPhysicsBehaviour {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ElementName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ApproxUpdatePeriod;
    
    UPhysicsElement();


    // Fix for true pure virtual functions not being implemented
};

