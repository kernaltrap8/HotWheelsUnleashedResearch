#pragma once
#include "CoreMinimal.h"
#include "IgnitionVehiclePropertyCameraBehavior.h"
#include "IgnitionTerrainInclinationVehiclePropertyCameraBehavior.generated.h"

class UBikeInputHandler;

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionTerrainInclinationVehiclePropertyCameraBehavior : public UIgnitionVehiclePropertyCameraBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDebugPrintTerrainInclinationValue;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UBikeInputHandler> OwnerBikeInputHandler;
    
public:
    UIgnitionTerrainInclinationVehiclePropertyCameraBehavior(const FObjectInitializer& ObjectInitializer);

};

