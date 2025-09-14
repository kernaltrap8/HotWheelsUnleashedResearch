#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "OnPlayersSelectionsValidationChangedEventDelegate.h"
#include "PlayerSelectionLobbyValidationControllerComponent.generated.h"

class APlayerState;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UPlayerSelectionLobbyValidationControllerComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPlayersSelectionsValidationChangedEvent OnPlayersSelectionsValidationChanged;
    
    UPlayerSelectionLobbyValidationControllerComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetIsSelectingVehicle(const bool bInIsSelectingVehicle);
    
private:
    UFUNCTION(BlueprintCallable)
    void HandleRaceConfigurationChanged();
    
    UFUNCTION(BlueprintCallable)
    void HandlePlayerStateChanged(APlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable)
    void HandlePlayersSelectionsValidationChanged();
    
    UFUNCTION(BlueprintCallable)
    void HandlePlayerLeft(const FString& PlayerName, const FString& PlayerUniqueNetId);
    
};

