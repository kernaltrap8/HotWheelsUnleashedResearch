#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
#include "VehicleDataRetriever.generated.h"

class UObject;
class UVehicleDataRetriever;

UCLASS(Blueprintable)
class HOTWHEELS_API UVehicleDataRetriever : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UVehicleDataRetriever();

    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UVehicleDataRetriever* Get(const UObject* WorldContextObject);
    
};

