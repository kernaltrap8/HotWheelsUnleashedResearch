#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionDataAsset -FallbackName=IgnitionDataAsset
#include "PhysicsElementPreset.h"
#include "PhysicsElementCollection.generated.h"

UCLASS(Blueprintable)
class IGNITIONPHYSICS_API UPhysicsElementCollection : public UIgnitionDataAsset {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPhysicsElementPreset> Collection;
    
public:
    UPhysicsElementCollection();

};

