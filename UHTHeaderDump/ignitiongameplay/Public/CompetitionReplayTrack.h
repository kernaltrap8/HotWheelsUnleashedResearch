#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplayTrack -FallbackName=ReplayTrack
#include "CompetitionReplayTrackDbgStats.h"
#include "CompetitionReplayTrack.generated.h"

class IReplaySerializable;
class UReplaySerializable;

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UCompetitionReplayTrack : public UReplayTrack {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float SavedCompetitionTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<TScriptInterface<IReplaySerializable>> SerializableObjects;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<UClass*, FCompetitionReplayTrackDbgStats> DebugStats;
    
public:
    UCompetitionReplayTrack(const FObjectInitializer& ObjectInitializer);

};

