#pragma once
#include "CoreMinimal.h"
#include "AutoSetupGameplayCompetition.h"
#include "EGhostTypeSelection.h"
#include "TimeAttackCompetition.generated.h"

class UDownloadGhostComponent;
class UGhostSaveDataManager;

UCLASS(Blueprintable)
class HOTWHEELS_API ATimeAttackCompetition : public AAutoSetupGameplayCompetition {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    UGhostSaveDataManager* GhostSaveDataManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, SaveGame, meta=(AllowPrivateAccess=true))
    UDownloadGhostComponent* DownloadGhostComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    EGhostTypeSelection GhostSelectionType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool bIsOfflineTimeAttack;
    
public:
    ATimeAttackCompetition(const FObjectInitializer& ObjectInitializer);

};

