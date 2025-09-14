#pragma once
#include "CoreMinimal.h"
#include "IgnitionCompetition.h"
#include "IgnitionCompositeCompetition.generated.h"

class AIgnitionGameplayCompetition;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionCompositeCompetition : public AIgnitionCompetition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<AIgnitionCompetition*> Competitions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    int32 CurrentCompetitionIndex;
    
    AIgnitionCompositeCompetition(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    AIgnitionCompetition* SetCurrentCompetition(const FName& CompetitionName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 RemainingCompetitionsCount() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AIgnitionGameplayCompetition* GetPreviousGameplayCompetition() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AIgnitionCompetition* GetPreviousCompetition() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AIgnitionGameplayCompetition* GetNextGameplayCompetition() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AIgnitionCompetition* GetNextCompetition() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AIgnitionGameplayCompetition* GetCurrentGameplayCompetition() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AIgnitionCompetition* GetCurrentCompetition() const;
    
};

