#pragma once
#include "CoreMinimal.h"
#include "FreezedVehiclesPositions.h"
#include "ReplayableTopLevelGameObject.h"
#include "StartingGridModule.h"
#include "TRexActor.generated.h"

class ARaceGameState;
class USkeletalMeshComponent;
class USkeletalMeshSocket;
class UStaticMeshComponent;
class UTRexAnimInstance;
class UTRexConfig;

UCLASS(Blueprintable)
class HOTWHEELS_API ATRexActor : public AStartingGridModule, public IReplayableTopLevelGameObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTRexConfig* Config;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* JawMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* HeadMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* SkeletalTRex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTRexAnimInstance* AnimInstance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USkeletalMeshSocket* JawSocket;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USkeletalMeshSocket* HeadSocket;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ARaceGameState* GameState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_InitFreezedVehiclesPositions, meta=(AllowPrivateAccess=true))
    TArray<FFreezedVehiclesPositions> FreezedVehiclesPositions;
    
public:
    ATRexActor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PlayRoaringSound();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnSemaphoreStarted();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_InitFreezedVehiclesPositions();
    
    UFUNCTION(BlueprintCallable)
    void OnRaceSetup();
    
    UFUNCTION(BlueprintCallable)
    void OnRaceRestart();
    
    UFUNCTION(BlueprintCallable)
    void OnCompetitorsPlacedInStartingGird();
    

    // Fix for true pure virtual functions not being implemented
};

