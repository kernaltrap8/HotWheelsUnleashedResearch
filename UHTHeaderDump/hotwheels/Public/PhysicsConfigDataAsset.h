#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionDataAsset -FallbackName=IgnitionDataAsset
#include "PhysicsConfigDataAsset.generated.h"

class UDataAsset;

UCLASS(Blueprintable)
class HOTWHEELS_API UPhysicsConfigDataAsset : public UIgnitionDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UDataAsset> CategoryPhysicsConfigDataAsset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UDataAsset> VehiclePhysicsConfigDataAsset;
    
    UPhysicsConfigDataAsset();

};

