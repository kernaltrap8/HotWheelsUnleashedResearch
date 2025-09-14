#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplayTrack -FallbackName=ReplayTrack
#include "GameObjectReplayTrack.generated.h"

class IReplayableGameObject;
class UReplayableGameObject;

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UGameObjectReplayTrack : public UReplayTrack {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<TScriptInterface<IReplayableGameObject>> Replayables;
    
public:
    UGameObjectReplayTrack(const FObjectInitializer& ObjectInitializer);

};

