#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMControlElement -FallbackName=IgnitionAIFSMControlElement
#include "IgnitionCEModernNeuralNetwork.generated.h"

class URaceNeuralAI;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionCEModernNeuralNetwork : public UIgnitionAIFSMControlElement {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    URaceNeuralAI* NeuralAI;
    
public:
    UIgnitionCEModernNeuralNetwork();

};

