#pragma once
#include "CoreMinimal.h"
#include "BaseGaiaModule.h"
#include "GaiaLoadNeuralAgentModule.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMETOOLS_API UGaiaLoadNeuralAgentModule : public UBaseGaiaModule {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString AgentToLoad;
    
public:
    UGaiaLoadNeuralAgentModule();

};

