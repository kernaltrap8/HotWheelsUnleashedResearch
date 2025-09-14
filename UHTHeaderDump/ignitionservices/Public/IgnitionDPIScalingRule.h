#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DPICustomScalingRule -FallbackName=DPICustomScalingRule
#include "IgnitionDPIScalingRule.generated.h"

UCLASS(Blueprintable, DefaultConfig, Config=Engine)
class IGNITIONSERVICES_API UIgnitionDPIScalingRule : public UDPICustomScalingRule {
    GENERATED_BODY()
public:
    UPROPERTY(Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint32 UILogicalWidth;
    
    UPROPERTY(Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint32 UILogicalHeight;
    
    UIgnitionDPIScalingRule();

};

