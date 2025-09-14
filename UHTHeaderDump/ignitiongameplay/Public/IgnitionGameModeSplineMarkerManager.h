#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorComponent -FallbackName=IgnitionActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "Templates/SubclassOf.h"
#include "IgnitionGameModeSplineMarkerManager.generated.h"

class AIgnitionSplineMarker;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionGameModeSplineMarkerManager : public UIgnitionActorComponent, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
    UIgnitionGameModeSplineMarkerManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void GetMarkersByClass(TSubclassOf<AIgnitionSplineMarker> MarkerClass, TArray<AIgnitionSplineMarker*>& OutMarkers);
    

    // Fix for true pure virtual functions not being implemented
};

