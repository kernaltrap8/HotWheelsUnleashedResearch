#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIData -FallbackName=IgnitionAIData
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionreinforce -ObjectName=EActionSelection -FallbackName=EActionSelection
#include "IgnitionCEModernNeuralNetworkData.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionCEModernNeuralNetworkData : public UIgnitionAIData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, EActionSelection> ActionSelectionMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, float> ActionMultiplierMap;
    
    UIgnitionCEModernNeuralNetworkData();

};

