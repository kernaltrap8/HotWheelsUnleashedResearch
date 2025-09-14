#pragma once
#include "CoreMinimal.h"
#include "GameResultsManager.h"
#include "TrackEditorResultManager.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UTrackEditorResultManager : public UGameResultsManager {
    GENERATED_BODY()
public:
    UTrackEditorResultManager(const FObjectInitializer& ObjectInitializer);

};

