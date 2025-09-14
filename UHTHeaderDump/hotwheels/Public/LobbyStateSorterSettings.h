#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=LobbySorterSettings -FallbackName=LobbySorterSettings
#include "ECompetitionDataState.h"
#include "LobbyStateSorterSettings.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API ULobbyStateSorterSettings : public ULobbySorterSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ECompetitionDataState, float> StateWeightMap;
    
    ULobbyStateSorterSettings();

};

