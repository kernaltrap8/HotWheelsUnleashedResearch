#pragma once
#include "CoreMinimal.h"
#include "ReplicatedVehicle.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONPHYSICS_API FReplicatedVehicle {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<uint8> ReplicatedStateBuffer;
    
    FReplicatedVehicle();
};

