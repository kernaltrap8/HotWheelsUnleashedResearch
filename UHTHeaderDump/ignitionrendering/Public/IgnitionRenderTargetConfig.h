#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionRenderTargetGroupConfig.h"
#include "IgnitionRenderTargetConfig.generated.h"

UCLASS(Blueprintable, Config=Game)
class IGNITIONRENDERING_API UIgnitionRenderTargetConfig : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FIgnitionRenderTargetGroupConfig> RenderTargetGroupConfigs;
    
public:
    UIgnitionRenderTargetConfig();

};

