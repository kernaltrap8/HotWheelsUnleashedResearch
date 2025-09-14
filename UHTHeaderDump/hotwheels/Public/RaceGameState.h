#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionCompetitionGameState -FallbackName=IgnitionCompetitionGameState
#include "RaceGameState.generated.h"

class UGameStateCommonComponent;
class UGameStateMatchComponent;
class UIgnitionTimerComponent;
class UMpGameStateCommonComponent;
class UMpGameWaitPlayersActorComponent;
class URaceGameStateRaceEventsComponent;

UCLASS(Blueprintable)
class HOTWHEELS_API ARaceGameState : public AIgnitionCompetitionGameState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameStateCommonComponent* CommonComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMpGameStateCommonComponent* MpGameStateCommonComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMpGameWaitPlayersActorComponent* MpGameStateWaitComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTimerComponent* TimerComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName OverriddenEntryPoint;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Replicated, meta=(AllowPrivateAccess=true))
    UGameStateMatchComponent* MatchComponent;
    
public:
    ARaceGameState(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    URaceGameStateRaceEventsComponent* GetGameStateRaceEvents() const;
    
};

