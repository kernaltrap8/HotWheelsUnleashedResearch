#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
#include "GameAnimatedModulesBase.h"
#include "ReplayableTopLevelGameObject.h"
#include "WreckingBallComponent.h"
#include "WreckingBallActor.generated.h"

class AGameBaseVehicle;
class UBoxComponent;
class UPrimitiveComponent;
class UWreckingBallConfig;

UCLASS(Blueprintable)
class AWreckingBallActor : public AGameAnimatedModulesBase, public IReplayableTopLevelGameObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* CollisionCheckArea;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWreckingBallConfig* Config;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FWreckingBallComponent BallComponent;
    
public:
    AWreckingBallActor(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnHitVehicleEvent(UPrimitiveComponent* BallPrimitiveCompo, FVector InHitPoint);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void NetMulticast_OnHitVehicle(AGameBaseVehicle* Vehicle);
    

    // Fix for true pure virtual functions not being implemented
};

