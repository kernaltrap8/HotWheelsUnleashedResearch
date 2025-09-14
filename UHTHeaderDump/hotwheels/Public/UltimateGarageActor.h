#pragma once
#include "CoreMinimal.h"
#include "ReplayableTopLevelGameObject.h"
#include "StartingGridModule.h"
#include "UltimateGarageActor.generated.h"

class AIgnitionGameplayCompetition;
class URaceGameStateRaceEventsComponent;

UCLASS(Blueprintable)
class HOTWHEELS_API AUltimateGarageActor : public AStartingGridModule, public IReplayableTopLevelGameObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    URaceGameStateRaceEventsComponent* RaceEventsComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AIgnitionGameplayCompetition* GameCompetition;
    
public:
    AUltimateGarageActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PlayRoaringSound();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnVeicleFinished(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void OnRaceStart(AIgnitionGameplayCompetition* Competition);
    

    // Fix for true pure virtual functions not being implemented
};

