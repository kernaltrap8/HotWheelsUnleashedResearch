#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWheelRenderData -FallbackName=IgnitionWheelRenderData
#include "IgnitionWheelRenderDataProvider.generated.h"

class APhysicsVehiclePawn;
class UIgnitionBikeComponent;
class UPhysicalMaterial;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionWheelRenderDataProvider : public UIgnitionWheelRenderData {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APhysicsVehiclePawn* VehiclePawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionBikeComponent* BikeComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 WheelIndex;
    
public:
    UIgnitionWheelRenderDataProvider();

private:
    UFUNCTION(BlueprintCallable)
    void OnPhysicalMaterialChangedForward(UPhysicalMaterial* NewMaterial, int32 NewWheelIndex);
    
};

