#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=PlayerStatesSorter -FallbackName=PlayerStatesSorter
#include "PlayerStateCompetitorSorter.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UPlayerStateCompetitorSorter : public UPlayerStatesSorter {
    GENERATED_BODY()
public:
    UPlayerStateCompetitorSorter();

};

