#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionDataAsset -FallbackName=IgnitionDataAsset
#include "BikeSettingEntry.h"
#include "IgnitionBikeSettingsSetup.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionBikeSettingsSetup : public UIgnitionDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FBikeSettingEntry> Entries;
    
    UIgnitionBikeSettingsSetup();

};

