#pragma once
#include "CoreMinimal.h"
#include "GameSpecificGameState.h"
#include "LobbyGameState.generated.h"

class ALobbyGameState;
class UGameSpecificVotingComponent;
class UGameStateMatchComponent;
class UObject;

UCLASS(Blueprintable)
class HOTWHEELS_API ALobbyGameState : public AGameSpecificGameState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificVotingComponent* VotingComponent;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Replicated, meta=(AllowPrivateAccess=true))
    UGameStateMatchComponent* MatchComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsBrowsingConfigured;
    
public:
    ALobbyGameState(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static ALobbyGameState* GetLobbyGameState(const UObject* WorldContextObject);
    
};

