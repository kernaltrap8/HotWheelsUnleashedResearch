#pragma once
#include "CoreMinimal.h"
#include "AutoSetupGameplayCompetition.h"
#include "TrackEditorCompetition.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API ATrackEditorCompetition : public AAutoSetupGameplayCompetition {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ValidationVehicleKey;
    
public:
    ATrackEditorCompetition(const FObjectInitializer& ObjectInitializer);

};

