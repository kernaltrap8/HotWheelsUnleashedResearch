#pragma once
#include "CoreMinimal.h"
#include "GamePlayerController.h"
#include "PlayerControllerInputActionDelegateDelegate.h"
#include "Templates/SubclassOf.h"
#include "RacePlayerController.generated.h"

class UClientRaceComponent;
class UGameRealTimeMultiplayerComponent;
class UIgnitionRecentPlayersPlayerControllerComponent;
class UPlayerControllerMatchComponent;

UCLASS(Abstract, Blueprintable, Config=Engine)
class HOTWHEELS_API ARacePlayerController : public AGamePlayerController {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlayerControllerInputActionDelegate OnPauseAction;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PauseInputAction;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Replicated, meta=(AllowPrivateAccess=true))
    UClientRaceComponent* ClientRaceComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPlayerControllerMatchComponent* MatchComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionRecentPlayersPlayerControllerComponent* RecentPlayersComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameRealTimeMultiplayerComponent* RealTimeMultiplayerComponent;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableUltraWideScreenSupport;
    
public:
    ARacePlayerController(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerCreateClientComponent(TSubclassOf<UClientRaceComponent> ClientRaceClass);
    
    UFUNCTION(BlueprintCallable)
    void OnSemaphoreStarted();
    
private:
    UFUNCTION(BlueprintCallable)
    void HandlePauseInputAction();
    
};

