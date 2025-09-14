#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=PlayerStatesSorter -FallbackName=PlayerStatesSorter
#include "PlayerStateStartingGridSorter.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UPlayerStateStartingGridSorter : public UPlayerStatesSorter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> StartingGrid;
    
    UPlayerStateStartingGridSorter();

};

