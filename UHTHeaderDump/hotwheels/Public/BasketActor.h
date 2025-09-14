#pragma once
#include "CoreMinimal.h"
#include "GameAnimatedModulesBase.h"
#include "ReplayableTopLevelGameObject.h"
#include "BasketActor.generated.h"

class AGameBaseVehicle;
class UBasketConfig;
class UBoxComponent;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class ABasketActor : public AGameAnimatedModulesBase, public IReplayableTopLevelGameObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* OverlapArea;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* MovingMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* OverlapMesh;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBasketConfig* Config;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AGameBaseVehicle*> OverlappingVehicles;
    
public:
    ABasketActor(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void VehicleOverlapSuccessEvent(AGameBaseVehicle* InVehicle);
    
private:
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_OnVehicleOverlapSuccess(AGameBaseVehicle* InVehicle);
    

    // Fix for true pure virtual functions not being implemented
};

