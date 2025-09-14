#pragma once
#include "CoreMinimal.h"
#include "AcmeRocketLauncherState.h"
#include "GameAnimatedModulesBase.h"
#include "ReplayableTopLevelGameObject.h"
#include "AcmeRocketLauncher.generated.h"

class AGameActorPool;
class UAcmeRocketLauncherConfig;
class UBoxComponent;
class USplineComponent;

UCLASS(Blueprintable)
class AAcmeRocketLauncher : public AGameAnimatedModulesBase, public IReplayableTopLevelGameObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* CollisionCheckArea;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAcmeRocketLauncherConfig* Config;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<USplineComponent*> DXSplines;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<USplineComponent*> SXSplines;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    FAcmeRocketLauncherState State;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameActorPool* ActorPool;
    
public:
    AAcmeRocketLauncher(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;


    // Fix for true pure virtual functions not being implemented
};

