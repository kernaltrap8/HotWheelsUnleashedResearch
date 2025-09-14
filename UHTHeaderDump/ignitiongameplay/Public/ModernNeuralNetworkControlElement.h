#pragma once
#include "CoreMinimal.h"
#include "IgnitionControlElement.h"
#include "ModernNeuralNetworkControlElement.generated.h"

class URaceNeuralAI;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UModernNeuralNetworkControlElement : public UIgnitionControlElement {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    URaceNeuralAI* NeuralAI;
    
public:
    UModernNeuralNetworkControlElement();

};

