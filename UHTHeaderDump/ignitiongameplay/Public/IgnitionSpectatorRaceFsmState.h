#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "Templates/SubclassOf.h"
#include "IgnitionSpectatorRaceFsmState.generated.h"

class AIgnitionSpectatorActor;
class UIgnitionSpectatorPage;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionSpectatorRaceFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AIgnitionSpectatorActor> ReplayPlayerActorClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionSpectatorPage> SpectatorPageClass;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<AIgnitionSpectatorActor> ReplayPlayerActorRef;
    
public:
    UIgnitionSpectatorRaceFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void OnPlayerLeft(const FString& PlayerName, const FString& UniqueNetIdStr);
    
};

