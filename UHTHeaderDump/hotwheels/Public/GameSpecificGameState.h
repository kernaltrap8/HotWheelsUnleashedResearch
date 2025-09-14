#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionGameState -FallbackName=IgnitionGameState
#include "GameSpecificGameState.generated.h"

class UGameStateCommonComponent;
class UIgnitionTimerComponent;
class UMpGameStateCommonComponent;
class UMpGameWaitPlayersActorComponent;

UCLASS(Blueprintable)
class HOTWHEELS_API AGameSpecificGameState : public AIgnitionGameState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMpGameStateCommonComponent* MpGameStateCommonComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMpGameWaitPlayersActorComponent* MpWaitPlayerComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameStateCommonComponent* GameStateCommonComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTimerComponent* TimerComponent;
    
    AGameSpecificGameState(const FObjectInitializer& ObjectInitializer);

};

