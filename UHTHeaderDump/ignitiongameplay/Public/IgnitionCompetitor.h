#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Guid -FallbackName=Guid
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Info -FallbackName=Info
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPUniqueNetId -FallbackName=BPUniqueNetId
#include "CompetitorInfo.h"
#include "Templates/SubclassOf.h"
#include "IgnitionCompetitor.generated.h"

class AController;
class AIgnitionAIController;
class AIgnitionCompetition;
class AIgnitionCompetitor;
class AIgnitionPilotPawn;
class AIgnitionPlayerState;
class AIgnitionVehiclePawn;
class APlayerController;
class UIgnitionCompetitorDataComponent;
class UIgnitionCustomizationDataComponent;
class UObject;

UCLASS(Blueprintable, NotPlaceable)
class IGNITIONGAMEPLAY_API AIgnitionCompetitor : public AInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* VehiclePawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    AIgnitionPilotPawn* PilotPawn;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    FName CompetitorId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AIgnitionPlayerState* PlayerState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, SaveGame, meta=(AllowPrivateAccess=true))
    UIgnitionCompetitorDataComponent* CompetitorData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, SaveGame, meta=(AllowPrivateAccess=true))
    UIgnitionCustomizationDataComponent* VehicleCustomizationData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, SaveGame, meta=(AllowPrivateAccess=true))
    UIgnitionCustomizationDataComponent* PilotCustomizationData;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FCompetitorInfo CompetitorInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    bool bIsDisconnected;
    
public:
    AIgnitionCompetitor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetupAsPlayer(const FCompetitorInfo& InCompetitorInfo, bool bUseOnlineProfileName);
    
    UFUNCTION(BlueprintCallable)
    void SetupAsAI(FGuid InGuid);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRankedCompetitor() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsGhostCompetitor() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAICompetitor() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<AIgnitionVehiclePawn> GetVehicleClass() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AIgnitionPlayerState* GetPlayerState() const;
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static APlayerController* GetPlayerControllerOfCompetitor(const UObject* WorldContextObject, AIgnitionCompetitor* Competitor);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static APlayerController* GetPlayerControllerByCompetitorId(const UObject* WorldContextObject, FName CompetitorIDToFind);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<AIgnitionPilotPawn> GetPilotClass() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static FName GetOnlinePlayerCompetitorId(const UObject* WorldContext, const FBPUniqueNetId& UniqueId);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static AIgnitionCompetitor* GetCurrentCompetitionCompetitorByController(const UObject* WorldContextObject, AController* Controller);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetCompetitorShortName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetCompetitorName() const;
    
    UFUNCTION(BlueprintCallable)
    static AController* GetCompetitorControllerByCompetitorId(AIgnitionCompetition* Competition, const FName& NewCompetitorId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AController* GetCompetitorController() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<AIgnitionAIController> GetAIControllerClass() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AIgnitionAIController* GetAIController() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AIgnitionPlayerState* FindRelatedPlayerState() const;
    
    UFUNCTION(BlueprintCallable)
    AIgnitionCompetitor* Clone();
    
};

