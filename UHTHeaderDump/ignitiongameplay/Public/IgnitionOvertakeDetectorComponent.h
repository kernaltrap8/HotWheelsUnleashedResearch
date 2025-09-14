#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorComponent -FallbackName=IgnitionActorComponent
#include "OvertakeInfo.h"
#include "IgnitionOvertakeDetectorComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionOvertakeDetectorComponent : public UIgnitionActorComponent {
    GENERATED_BODY()
public:
    UIgnitionOvertakeDetectorComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    bool HasCompetitorOvertakenAnyone(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    bool HasCompetitorBeenOvertakenByAnyone(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    FOvertakeInfo GetCompetitorOvertakeInfo(FName InCompetitorId);
    
};

