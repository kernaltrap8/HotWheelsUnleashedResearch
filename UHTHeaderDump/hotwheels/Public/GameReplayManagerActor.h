#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=ReplayControllerActor -FallbackName=ReplayControllerActor
#include "GameReplayManagerActor.generated.h"

class UGameDataRetrieverComponent;

UCLASS(Blueprintable)
class HOTWHEELS_API AGameReplayManagerActor : public AReplayControllerActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameDataRetrieverComponent* GameDataRetriever;
    
public:
    AGameReplayManagerActor(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnLapEnd(int32 CurrentLap, float PrevLapTime, bool bIsBestLap);
    
};

