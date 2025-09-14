#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "Templates/SubclassOf.h"
#include "ServerVotingFsmState.generated.h"

class UIgnitionServerTimerFsmStateBehavior;
class UVoting;

UCLASS(Abstract, Blueprintable)
class IGNITIONGAMEPLAY_API UServerVotingFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PostVotingDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName VotingId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UVoting> VotingType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TransitionToTrigger;
    
public:
    UServerVotingFsmState();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UnbindEvents();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool SkipVoting();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetupVoting(UVoting* Voting);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsRandomVoting();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleVotingEnd(const FName& EndedVotingId, int32 VotedChoice);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleTimerEnd();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleSkipVoting();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandlePostVotingTimerEnd();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionServerTimerFsmStateBehavior* GetTimerBehaviour() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void EndVoting();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DestroyVoting();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void CreateVoting();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BindEvents();
    
};

