#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIData -FallbackName=IgnitionAIData
#include "GameSERCommonInfoData.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameSERCommonInfoData : public UIgnitionAIData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DriftTimerThreshold;
    
    UGameSERCommonInfoData();

};

