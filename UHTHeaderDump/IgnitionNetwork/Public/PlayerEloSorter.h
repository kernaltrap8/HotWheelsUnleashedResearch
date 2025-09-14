#pragma once
#include "CoreMinimal.h"
#include "PlayerStatesSorter.h"
#include "PlayerEloSorter.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONNETWORK_API UPlayerEloSorter : public UPlayerStatesSorter {
    GENERATED_BODY()
public:
    UPlayerEloSorter();

};

