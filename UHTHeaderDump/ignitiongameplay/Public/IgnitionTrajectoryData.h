#pragma once
#include "CoreMinimal.h"
#include "IgnitionTrajectoryData.generated.h"

class AIgnitionVehiclePawn;
class UStaticMeshComponent;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FIgnitionTrajectoryData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* ReferenceVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SplineID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UStaticMeshComponent*> StaticMeshes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 LastSector;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bVisible;
    
public:
    FIgnitionTrajectoryData();
};

