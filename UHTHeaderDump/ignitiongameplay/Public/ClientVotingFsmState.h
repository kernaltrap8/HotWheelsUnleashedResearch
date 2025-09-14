#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "Templates/SubclassOf.h"
#include "ClientVotingFsmState.generated.h"

class UIgnitionPage;
class UWaitVotingFsmStateBehavior;

UCLASS(Abstract, Blueprintable)
class IGNITIONGAMEPLAY_API UClientVotingFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionPage> BeforeVotingIsValidPageType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionPage> VotingPageType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName VotingId;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UWaitVotingFsmStateBehavior* WaitingVotingBehaviour;
    
public:
    UClientVotingFsmState();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UnbindEvents();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleVotingValid();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BindEvents();
    
};

