#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=StreamingFlushedInitializationCondition -FallbackName=StreamingFlushedInitializationCondition
#include "GameSceneCustomizationInitializationCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameSceneCustomizationInitializationCondition : public UStreamingFlushedInitializationCondition {
    GENERATED_BODY()
public:
    UGameSceneCustomizationInitializationCondition();

};

