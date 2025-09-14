#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "Templates/SubclassOf.h"
#include "IgnitionCompetitionResultComponent.generated.h"

class AIgnitionCompetition;
class AIgnitionCompetitor;
class AIgnitionGameplayCompetition;
class UIgnitionResultItem;

UCLASS(Blueprintable, NotPlaceable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionCompetitionResultComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionResultItem> ResultItemClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionResultItem> InRaceResultsClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionResultItem*> InRaceResults;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionResultItem*> CompetitionResults;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 PlayerInRaceResultPositionToOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 PlayerResultPositionToOverride;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=Rep_IsFinalResultsGenerated, meta=(AllowPrivateAccess=true))
    bool ServerIsFinalResultsGenerated;
    
public:
    UIgnitionCompetitionResultComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool SortResults();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool SortInRaceResults();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SimulateResults();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool Setup();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Restart();
    
private:
    UFUNCTION(BlueprintCallable)
    void Rep_IsFinalResultsGenerated();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PrintManager();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool OnCompetitionStart();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool Init();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTrackTimeForValidationCheck();
    
    UFUNCTION(BlueprintCallable)
    static UIgnitionResultItem* GetResultInResultSet(const FName& ResultId, const TArray<UIgnitionResultItem*>& ResultSet);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionResultItem* GetResultInPosition(int32 Position) const;
    
    UFUNCTION(BlueprintCallable)
    static UIgnitionResultItem* GetResultAndPositionInResultSet(const FName& ResultId, int32& Position, const TArray<UIgnitionResultItem*>& ResultSet);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionResultItem* GetResultAndPosition(const FName& ResultId, int32& Position) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionResultItem* GetResult(const FName& ResultId) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionResultItem* GetInRaceResultInPosition(int32 Position) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionResultItem* GetInRaceResultAndPosition(const FName& ResultId, int32& Position) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionResultItem* GetInRaceResult(const FName& ResultId) const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    int32 GetInRaceCompetitorPosition(const FName& CompetitorId) const;
    
    UFUNCTION(BlueprintCallable)
    AIgnitionCompetitor* GetInRaceCompetitorInPosition(int32 Position);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AIgnitionGameplayCompetition* GetGameplayCompetition() const;
    
    UFUNCTION(BlueprintCallable)
    static int32 GetCompetitorPositionInResultSet(const FName& CompetitorId, const TArray<UIgnitionResultItem*>& ResultSet);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    int32 GetCompetitorPosition(const FName& CompetitorId) const;
    
    UFUNCTION(BlueprintCallable)
    AIgnitionCompetitor* GetCompetitorInPosition(int32 Position);
    
    UFUNCTION(BlueprintCallable)
    static FName GetCompetitorIdInPositionInResultSet(int32 Position, const TArray<UIgnitionResultItem*>& ResultSet);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AIgnitionCompetition* GetCompetition() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool GenerateResults();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool GenerateInRaceResults();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool GenerateCompetitorResult(const FName& CompetitorId);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void CreateCompetitionResults(AIgnitionCompetition* Competition);
    
    UFUNCTION(BlueprintCallable)
    bool ConsumeIsFinalResultsGenerated();
    
};

