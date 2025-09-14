#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpathobjects -ObjectName=IgnitionPathPosableInterface -FallbackName=IgnitionPathPosableInterface
#include "ReplayableTopLevelGameObject.h"
#include "TornadoActorPosParams.h"
#include "TornadoActorState.h"
#include "TornadoActor.generated.h"

class AGameBaseVehicle;
class ATornadoManager;
class UBoxComponent;
class UStaticMeshComponent;
class UTornadoConfig;

UCLASS(Blueprintable)
class ATornadoActor : public AActor, public IIgnitionPathPosableInterface, public IReplayableTopLevelGameObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* BoxCompo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* NewMoveCompo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTornadoConfig* Config;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ATornadoManager* Manager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    FTornadoActorPosParams PosParams;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_State, meta=(AllowPrivateAccess=true))
    FTornadoActorState State;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AGameBaseVehicle* CapturedPawn;
    
public:
    ATornadoActor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable)
    void OnRep_State();
    

    // Fix for true pure virtual functions not being implemented
};

