#pragma once
#include "CoreMinimal.h"
#include "CameraCompetitorData.generated.h"

class AActor;
class AIgnitionVehiclePawn;
class UIgnitionCameraComponent;

USTRUCT(BlueprintType)
struct FCameraCompetitorData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionCameraComponent* Camera;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* CameraTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* VehicleTarget;
    
    HOTWHEELS_API FCameraCompetitorData();
};

