#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "CatchupCheckpointManager.generated.h"

class UEpisodeRanking;

UCLASS(Blueprintable)
class IGNITIONAIREINFORCETRAINING_API UCatchupCheckpointManager : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UEpisodeRanking* EpisodeRanking;
    
public:
    UCatchupCheckpointManager();

};

