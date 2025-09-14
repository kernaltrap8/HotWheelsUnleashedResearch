#pragma once
#include "CoreMinimal.h"
#include "LobbySorterSettings.h"
#include "PlayerMissingSorterSettings.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONNETWORK_API UPlayerMissingSorterSettings : public ULobbySorterSettings {
    GENERATED_BODY()
public:
    UPlayerMissingSorterSettings();

};

