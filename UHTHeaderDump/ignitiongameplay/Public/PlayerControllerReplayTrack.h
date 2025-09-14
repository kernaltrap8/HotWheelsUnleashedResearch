#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplayTrack -FallbackName=ReplayTrack
#include "PlayerControllerReplayTrack.generated.h"

class IReplaySerializable;
class UReplaySerializable;

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UPlayerControllerReplayTrack : public UReplayTrack {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<TScriptInterface<IReplaySerializable>> SerializableObjects;
    
    UPlayerControllerReplayTrack(const FObjectInitializer& ObjectInitializer);

};

