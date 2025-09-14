#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionSemaphoreActor -FallbackName=IgnitionSemaphoreActor
#include "GameSemaphoreActor.generated.h"

class UIgnitionAudioEvent;

UCLASS(Blueprintable)
class HOTWHEELS_API AGameSemaphoreActor : public AIgnitionSemaphoreActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StartCountdownPhase;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionAudioEvent* SemaphoreCountdownSound;
    
public:
    AGameSemaphoreActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SemaphoreStateChanged(FName SemaphoreStateName);
    
};

