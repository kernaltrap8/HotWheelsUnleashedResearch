#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorComponent -FallbackName=IgnitionActorComponent
#include "IgnitionGameStateSplineMarkerManager.generated.h"

class AIgnitionSplineMarker;
class AIgnitionVehiclePawn;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionGameStateSplineMarkerManager : public UIgnitionActorComponent {
    GENERATED_BODY()
public:
    UIgnitionGameStateSplineMarkerManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void ServerNotify(AIgnitionVehiclePawn* Vehicle, AIgnitionSplineMarker* Marker, int32 Index, bool IsCurrent);
    
};

