#pragma once
#include "CoreMinimal.h"
#include "ClientRaceComponent.h"
#include "ETrackEditorCompetitionMode.h"
#include "TrackEditorModeHUD.h"
#include "ClientTrackEditorRaceComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UClientTrackEditorRaceComponent : public UClientRaceComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ETrackEditorCompetitionMode, FTrackEditorModeHUD> HUDMapOverride;
    
public:
    UClientTrackEditorRaceComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SetTrackEditorCompetitionMode(ETrackEditorCompetitionMode Mode);
    
};

