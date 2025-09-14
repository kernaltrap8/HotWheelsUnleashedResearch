#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "EMatchStatus.h"
#include "MatchMember.h"
#include "PlayerControllerMatchComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONONLINE_API UPlayerControllerMatchComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPlayerControllerMatchComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Reliable, Server)
    void SendNewMatchInfoToServer(const FString& NewMatchId, const FString& ActivityName);
    
    UFUNCTION(Reliable, Server)
    void SendMatchStatusToServer(const FString& MatchId, EMatchStatus LastMatchOperation);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void SendMatchMembersToServer(const FString& MatchId, const TArray<FMatchMember>& Members);
    
};

