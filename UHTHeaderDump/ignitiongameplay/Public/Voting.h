#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPUniqueNetId -FallbackName=BPUniqueNetId
#include "EVotingStateEnum.h"
#include "PlayerVotingChoice.h"
#include "Voting.generated.h"

class UGameVotingComponent;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UVoting : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=Rep_VotingChanged, meta=(AllowPrivateAccess=true))
    FName ID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=Rep_VotingStateChanged, meta=(AllowPrivateAccess=true))
    EVotingStateEnum State;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=Rep_VotingChanged, meta=(AllowPrivateAccess=true))
    TArray<int32> Votes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=Rep_VotingChanged, meta=(AllowPrivateAccess=true))
    TArray<FPlayerVotingChoice> PlayersVotingChoices;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=Rep_VotingChanged, meta=(AllowPrivateAccess=true))
    int32 WinnerChoice;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Replicated, meta=(AllowPrivateAccess=true))
    UGameVotingComponent* Owner;
    
    UVoting();

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void Rep_VotingStateChanged();
    
    UFUNCTION(BlueprintCallable)
    void Rep_VotingChanged();
    
    UFUNCTION(BlueprintCallable)
    void NotifyChanged();
    
    UFUNCTION(BlueprintCallable)
    void GetVotedChoicesAndVotes(TArray<FVector2D>& VotedChoices);
    
    UFUNCTION(BlueprintCallable)
    void GetVotedChoices(UPARAM(Ref) TArray<int32>& VotedChoices);
    
    UFUNCTION(BlueprintCallable)
    int32 GetPlayerVotedChoice(const FBPUniqueNetId& PlayerId);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    int32 GetChoicesNum() const;
    
};

