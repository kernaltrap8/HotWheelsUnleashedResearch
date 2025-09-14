#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "IgnitionTrackGenRealtimeFoliageHandlerComponent.generated.h"

class UIgnitionLandscapeRealtimeTrackGenComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONRENDERING_API UIgnitionTrackGenRealtimeFoliageHandlerComponent : public UActorComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionLandscapeRealtimeTrackGenComponent* TrackGenComponent;
    
public:
    UIgnitionTrackGenRealtimeFoliageHandlerComponent(const FObjectInitializer& ObjectInitializer);

};

