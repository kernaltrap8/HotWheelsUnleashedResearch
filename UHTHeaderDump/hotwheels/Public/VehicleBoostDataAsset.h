#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionDataAsset -FallbackName=IgnitionDataAsset
#include "Templates/SubclassOf.h"
#include "VehicleBoostDataAsset.generated.h"

class UArcadeBoostVehicleElement;

UCLASS(Blueprintable)
class HOTWHEELS_API UVehicleBoostDataAsset : public UIgnitionDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UArcadeBoostVehicleElement> BoostElementClass;
    
    UVehicleBoostDataAsset();

};

