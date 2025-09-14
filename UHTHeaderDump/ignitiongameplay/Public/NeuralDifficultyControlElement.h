#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMControlElement -FallbackName=IgnitionAIFSMControlElement
#include "NeuralDifficultyControlElement.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UNeuralDifficultyControlElement : public UIgnitionAIFSMControlElement {
    GENERATED_BODY()
public:
    UNeuralDifficultyControlElement();

};

