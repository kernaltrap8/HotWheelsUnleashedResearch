#pragma once
#include "CoreMinimal.h"
#include "VehicleComponentsCache.generated.h"

class UActorComponent;
class UBikeInputHandler;
class UIgnitionAutomaticRespawnComponent;
class UIgnitionVehicleComponent;
class UMotorbikeInputHandler;
class USplineTracker;
class UTurboCompressorVehicleElement;

USTRUCT(BlueprintType)
struct FVehicleComponentsCache {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTurboCompressorVehicleElement* TurboCompressor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionVehicleComponent* VehicleComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionAutomaticRespawnComponent* AutomaticRespawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBikeInputHandler* BikeInputHandler;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMotorbikeInputHandler* MotorbikeInputHandler;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<USplineTracker*> SplineTrackers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UActorComponent*> SerializableObjs;
    
    IGNITIONGAMEPLAY_API FVehicleComponentsCache();
};

