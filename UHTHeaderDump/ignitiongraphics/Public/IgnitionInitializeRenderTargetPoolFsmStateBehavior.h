#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "IgnitionInitializeRenderTargetPoolFsmStateBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGRAPHICS_API UIgnitionInitializeRenderTargetPoolFsmStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Tag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFlush;
    
public:
    UIgnitionInitializeRenderTargetPoolFsmStateBehavior();

};

