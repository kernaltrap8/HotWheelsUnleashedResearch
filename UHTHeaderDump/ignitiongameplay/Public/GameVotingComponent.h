#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "Templates/SubclassOf.h"
#include "VotingAbortedDelegateDelegate.h"
#include "VotingBeginDelegateDelegate.h"
#include "VotingChangedDelegateDelegate.h"
#include "VotingEndDelegateDelegate.h"
#include "VotingSetupDelegateDelegate.h"
#include "VotingsChangedDelegateDelegate.h"
#include "GameVotingComponent.generated.h"

class APlayerController;
class UGameVotingComponent;
class UObject;
class UVoting;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UGameVotingComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseBalloting;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=Rep_VotingsReceived, meta=(AllowPrivateAccess=true))
    TArray<UVoting*> Votings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=Rep_VotingsHistoryReceived, meta=(AllowPrivateAccess=true))
    TArray<UVoting*> VotingsHistory;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVotingBeginDelegate OnVotingBegin;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVotingEndDelegate OnVotingEnd;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVotingAbortedDelegate OnVotingAborted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVotingChangedDelegate OnVotingChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVotingsChangedDelegate OnVotingsChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVotingsChangedDelegate OnVotingsHistoryChanged;
    
    UGameVotingComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable)
    void Rep_VotingsReceived();
    
    UFUNCTION(BlueprintCallable)
    void Rep_VotingsHistoryReceived();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void ReceiveOnVotingAborted(const FName& VotingId);
    
public:
    UFUNCTION(BlueprintCallable)
    bool IsSingleChoiceVoting(const FName& VotingId, bool CheckHistory);
    
protected:
    UFUNCTION(BlueprintCallable)
    void HandlePlayerLeft(APlayerController* PlayerLeft);
    
public:
    UFUNCTION(BlueprintCallable)
    void GetVoting(const FName& VotingId, TSubclassOf<UVoting> VotingType, UObject*& Voting, bool CheckHistory);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UGameVotingComponent* GetGameVotingComponent(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    void EndVoting(const FName& VotingId);
    
    UFUNCTION(BlueprintCallable)
    void Clear();
    
    UFUNCTION(BlueprintCallable)
    void BeginVoting(const FName& VotingId, TSubclassOf<UVoting> VotingType, FVotingSetupDelegate SetupDelegate, UObject*& Voting);
    
    UFUNCTION(BlueprintCallable)
    void AbortVoting(const FName& VotingId);
    
};

