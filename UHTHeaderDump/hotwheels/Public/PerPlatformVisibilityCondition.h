#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=EIgnitionPlatform -FallbackName=EIgnitionPlatform
#include "VisibilityCondition.h"
#include "PerPlatformVisibilityCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPerPlatformVisibilityCondition : public UVisibilityCondition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSet<EIgnitionPlatform> Platforms;
    
    UPerPlatformVisibilityCondition();

};

