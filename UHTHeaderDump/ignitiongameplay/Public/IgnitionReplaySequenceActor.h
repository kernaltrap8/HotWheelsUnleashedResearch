#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionReplaySequenceActor.generated.h"

class UReplaySequence;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionReplaySequenceActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UReplaySequence* ReplaySequence;
    
    AIgnitionReplaySequenceActor(const FObjectInitializer& ObjectInitializer);

};

