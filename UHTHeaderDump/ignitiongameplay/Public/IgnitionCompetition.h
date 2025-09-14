#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Info -FallbackName=Info
#include "ECompetitionState.h"
#include "Templates/SubclassOf.h"
#include "IgnitionCompetition.generated.h"

class AIgnitionCompetition;
class AIgnitionCompetitor;
class AIgnitionGameplayCompetition;
class UIgnitionCompetitionResultComponent;

UCLASS(Blueprintable, NotPlaceable)
class IGNITIONGAMEPLAY_API AIgnitionCompetition : public AInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    FName Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    ECompetitionState State;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionCompetitionResultComponent> ResultManagerClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    UIgnitionCompetitionResultComponent* ResultManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<AIgnitionCompetitor*> Competitors;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    AIgnitionCompetition* ParentCompetition;
    
public:
    AIgnitionCompetition(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void StartLevel(bool IsAbsoluteTravel, const FString& AdditionalOptions, const FName FsmEntryPoint);
    
    UFUNCTION(BlueprintCallable)
    void Start(bool IsAbsoluteTravel, const FString& AdditionalOptions, const FName FsmEntryPoint);
    
    UFUNCTION(BlueprintCallable)
    AIgnitionCompetitor* SpawnCompetitor(TSubclassOf<AIgnitionCompetitor> CompetitorClass);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool Simulate();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Restart();
    
    UFUNCTION(BlueprintCallable)
    void PrintCompetition();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Init();
    
    UFUNCTION(BlueprintCallable)
    AIgnitionGameplayCompetition* GetGameplayCompetition();
    
    UFUNCTION(BlueprintCallable)
    AIgnitionCompetition* GetCurrentCompetitionOfClass(TSubclassOf<AIgnitionCompetition> Class);
    
    UFUNCTION(BlueprintCallable)
    AIgnitionCompetition* GetCompetition(const FName& SearchName);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void End();
    
    UFUNCTION(BlueprintCallable)
    static bool CompetitionHasValidReferences(AIgnitionCompetition* Competition);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Clear();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BeforeStartLevel();
    
};

