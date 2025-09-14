#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplaySerializable -FallbackName=ReplaySerializable
#include "ESpiderGlueCause.h"
#include "SpiderVehicleComponent.generated.h"

class UArcadeBoostVehicleElement;
class UMaterialInterface;
class UPhysicsVehicle;
class UPowerUpVehicleElement;
class UProceduralMeshComponent;
class USpiderConfig;
class USpiderVehicleWebGenerator;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class USpiderVehicleComponent : public USceneComponent, public IReplaySerializable, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USpiderConfig* SpiderConfig;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProceduralMeshComponent* ProceduralMeshComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProceduralMeshComponent* SkelMeshDummyCompo;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPhysicsVehicle* Vehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UPowerUpVehicleElement* PowerUpVehicleElement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UArcadeBoostVehicleElement* BoostVehicleElement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMaterialInterface* MaterialInterface;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    USpiderVehicleWebGenerator* WebGenerator;
    
public:
    USpiderVehicleComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(NetMulticast, Reliable)
    void MulticastSetGluing(bool Active, ESpiderGlueCause Cause, FVector Pos);
    

    // Fix for true pure virtual functions not being implemented
};

