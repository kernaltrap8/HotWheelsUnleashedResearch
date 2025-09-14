#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientLobbyPreRaceInitializationFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UClientLobbyPreRaceInitializationFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TransitionToTrigger;
    
public:
    UClientLobbyPreRaceInitializationFsmState();

private:
    UFUNCTION(BlueprintCallable)
    void OnInitializationCompleted();
    
};

