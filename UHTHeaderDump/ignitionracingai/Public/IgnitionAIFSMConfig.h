#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionAIFSMControlElementConfig.h"
#include "IgnitionAIFSMServiceConfig.h"
#include "IgnitionAIFSMStateConfig.h"
#include "Templates/SubclassOf.h"
#include "IgnitionAIFSMConfig.generated.h"

class UIgnitionAIStrategy;

UCLASS(Blueprintable)
class IGNITIONRACINGAI_API UIgnitionAIFSMConfig : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionAIFSMStateConfig> States;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionAIFSMServiceConfig> Services;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionAIFSMControlElementConfig> ControlElements;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionAIStrategy> AIStrategyClass;
    
    UIgnitionAIFSMConfig();

};

