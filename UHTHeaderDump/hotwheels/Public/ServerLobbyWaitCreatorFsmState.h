#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ServerLobbyWaitCreatorFsmState.generated.h"

class UCompetitionDataComponent;

UCLASS(Blueprintable)
class HOTWHEELS_API UServerLobbyWaitCreatorFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCheckPlayerReady;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeoutTime;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCompetitionDataComponent* DataComponent;
    
public:
    UServerLobbyWaitCreatorFsmState();

private:
    UFUNCTION(BlueprintCallable)
    void HandleConfigurationChanged();
    
};

