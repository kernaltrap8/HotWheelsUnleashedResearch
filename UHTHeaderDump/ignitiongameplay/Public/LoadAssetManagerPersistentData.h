#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "LoadAssetManagerPersistentData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API ULoadAssetManagerPersistentData : public UInitializationCondition {
    GENERATED_BODY()
public:
    ULoadAssetManagerPersistentData();

};

