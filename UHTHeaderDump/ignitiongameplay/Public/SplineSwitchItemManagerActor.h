#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "SplineSwitchList.h"
#include "SplineSwitchItemManagerActor.generated.h"

class AIgnitionTrackSpline;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API ASplineSwitchItemManagerActor : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<AIgnitionTrackSpline*, FSplineSwitchList> SplineSwitchItemsMap;
    
public:
    ASplineSwitchItemManagerActor(const FObjectInitializer& ObjectInitializer);

};

