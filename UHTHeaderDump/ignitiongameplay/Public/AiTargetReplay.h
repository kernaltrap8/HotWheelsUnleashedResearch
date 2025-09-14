#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplayTrack -FallbackName=ReplayTrack
#include "AiTargetReplay.generated.h"

class AIgnitionAIController;

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UAiTargetReplay : public UReplayTrack {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AIgnitionAIController*> AIControllers;
    
public:
    UAiTargetReplay(const FObjectInitializer& ObjectInitializer);

};

