#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "GameVehicleRaceStatsComponent.generated.h"

class AGameBaseVehicle;
class AIgnitionVehiclePawn;
class UArcadeBoostVehicleElement;
class UArcadeCarInputHandler;
class UGameCurveFollower;
class UGameResultItem;
class UPhysicsVehicle;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UGameVehicleRaceStatsComponent : public UActorComponent, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UArcadeBoostVehicleElement* BoostElement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UArcadeCarInputHandler* ArcadeCarInputHandler;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameBaseVehicle* GameVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicsVehicle* PhysicsVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameResultItem* ResultItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameCurveFollower* GameCurveFollower;
    
public:
    UGameVehicleRaceStatsComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnEndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    
protected:
    UFUNCTION(BlueprintCallable)
    void HoleshotAchieved(FName InCompetitorId);
    

    // Fix for true pure virtual functions not being implemented
};

