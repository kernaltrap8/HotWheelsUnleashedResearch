#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "PlayerVotingComponent.generated.h"

class UObject;
class UPlayerVotingComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UPlayerVotingComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPlayerVotingComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendVote(const FName& VotingId, int32 Choice);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UPlayerVotingComponent* GetPlayerVotingComponent(const UObject* WorldContextObject);
    
};

