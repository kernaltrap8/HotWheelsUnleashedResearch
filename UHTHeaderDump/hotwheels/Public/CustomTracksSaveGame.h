#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionSaveGame -FallbackName=IgnitionSaveGame
#include "DBLocalCustomTrack.h"
#include "CustomTracksSaveGame.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UCustomTracksSaveGame : public UIgnitionSaveGame {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FDBLocalCustomTrack> LocalCustomTracks;
    
public:
    UCustomTracksSaveGame();

};

