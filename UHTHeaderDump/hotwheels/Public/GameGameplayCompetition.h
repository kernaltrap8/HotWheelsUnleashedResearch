#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionGameplayCompetition -FallbackName=IgnitionGameplayCompetition
#include "RaceTrack.h"
#include "Templates/SubclassOf.h"
#include "GameGameplayCompetition.generated.h"

class UClientRaceComponent;
class UServerRaceComponent;

UCLASS(Blueprintable)
class HOTWHEELS_API AGameGameplayCompetition : public AIgnitionGameplayCompetition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    TSubclassOf<UServerRaceComponent> ServerRaceComponentClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    TSubclassOf<UClientRaceComponent> ClientRaceComponentClass;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    FRaceTrack Track;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    bool bIsTimed;
    
public:
    AGameGameplayCompetition(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

};

