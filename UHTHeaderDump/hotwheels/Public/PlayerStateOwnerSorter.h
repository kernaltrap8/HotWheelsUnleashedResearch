#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=PlayerStatesSorter -FallbackName=PlayerStatesSorter
#include "PlayerStateOwnerSorter.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPlayerStateOwnerSorter : public UPlayerStatesSorter {
    GENERATED_BODY()
public:
    UPlayerStateOwnerSorter();

};

