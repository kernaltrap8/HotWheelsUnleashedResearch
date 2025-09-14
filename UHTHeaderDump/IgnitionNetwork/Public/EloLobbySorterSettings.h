#pragma once
#include "CoreMinimal.h"
#include "LobbySorterSettings.h"
#include "EloLobbySorterSettings.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONNETWORK_API UEloLobbySorterSettings : public ULobbySorterSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 _KFactor;
    
    UEloLobbySorterSettings();

};

