#pragma once
#include "CoreMinimal.h"
#include "LobbySorterSettings.h"
#include "RaceStatusSorterSettings.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONNETWORK_API URaceStatusSorterSettings : public ULobbySorterSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName _RaceStatusPropertyName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 _DesiredValue;
    
    URaceStatusSorterSettings();

};

