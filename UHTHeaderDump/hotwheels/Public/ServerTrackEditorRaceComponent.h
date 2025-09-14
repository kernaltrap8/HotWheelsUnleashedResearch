#pragma once
#include "CoreMinimal.h"
#include "ServerRaceComponent.h"
#include "ServerTrackEditorRaceComponent.generated.h"

class AGameCheckpointManager;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UServerTrackEditorRaceComponent : public UServerRaceComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameCheckpointManager* CheckpointManager;
    
public:
    UServerTrackEditorRaceComponent(const FObjectInitializer& ObjectInitializer);

};

