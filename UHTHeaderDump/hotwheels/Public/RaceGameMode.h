#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionCompetitionGameMode -FallbackName=IgnitionCompetitionGameMode
#include "CheckpointStatusRestoreDelegateDelegate.h"
#include "RaceGameMode.generated.h"

class UGameSpecificMpGameModeCommonComponent;
class UIgnitionFsmComponent;
class UIgnitionRecentPlayersGameModeComponent;
class UServerRaceComponent;
class USessionOwnerManagerComponent;

UCLASS(Blueprintable, HideDropdown, NonTransient)
class HOTWHEELS_API ARaceGameMode : public AIgnitionCompetitionGameMode {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCheckpointStatusRestoreDelegate OnCheckpointStatusRestore;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionFsmComponent* FSMComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificMpGameModeCommonComponent* MpGameModeCommonComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USessionOwnerManagerComponent* SessionOwnerManagerComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionRecentPlayersGameModeComponent* RecentPlayersComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName FirstPlayerFinishedTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RestartRaceTansition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RestartRaceToPreRaceTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSkipCutscene;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UServerRaceComponent* ServerRaceComponent;
    
public:
    ARaceGameMode(const FObjectInitializer& ObjectInitializer);

};

