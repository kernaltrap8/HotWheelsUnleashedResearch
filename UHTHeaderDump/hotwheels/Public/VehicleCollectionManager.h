#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "VehicleCollectionData.h"
#include "VehicleCollectionManager.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UVehicleCollectionManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FVehicleCollectionData> VehicleCollection;
    
public:
    UVehicleCollectionManager();

};

