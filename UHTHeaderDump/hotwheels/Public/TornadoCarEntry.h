#pragma once
#include "CoreMinimal.h"
#include "TornadoCarEntry.generated.h"

class AGameBaseVehicle;

USTRUCT(BlueprintType)
struct FTornadoCarEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameBaseVehicle* Car;
    
    HOTWHEELS_API FTornadoCarEntry();
};

