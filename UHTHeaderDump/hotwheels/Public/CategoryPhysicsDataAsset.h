#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionDataAsset -FallbackName=IgnitionDataAsset
#include "CategoryPhysicConfig.h"
#include "CategoryPhysicsDataAsset.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UCategoryPhysicsDataAsset : public UIgnitionDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FCategoryPhysicConfig> CategoryPhysicsConfig;
    
    UCategoryPhysicsDataAsset();

};

