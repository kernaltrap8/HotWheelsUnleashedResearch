#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "LoadAssetManagerDataTables.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API ULoadAssetManagerDataTables : public UInitializationCondition {
    GENERATED_BODY()
public:
    ULoadAssetManagerDataTables();

};

