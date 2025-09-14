#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshActor -FallbackName=StaticMeshActor
#include "ReplayableTopLevelGameObject.h"
#include "StuntBridgeActorState.h"
#include "StuntBridgeActorSynchState.h"
#include "StuntBridgeActor.generated.h"

class UStaticMeshComponent;
class UStuntBridgeConfig;

UCLASS(Blueprintable)
class HOTWHEELS_API AStuntBridgeActor : public AStaticMeshActor, public IReplayableTopLevelGameObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStuntBridgeConfig* Config;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* MoveableMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FStuntBridgeActorState State;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    FStuntBridgeActorSynchState SynchState;
    
public:
    AStuntBridgeActor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void StartMoveUp();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void StartMoveDown();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnCompetitorsPlacedInStartingGird();
    

    // Fix for true pure virtual functions not being implemented
};

