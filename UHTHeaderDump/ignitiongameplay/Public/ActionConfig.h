#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionreinforce -ObjectName=EActionSelection -FallbackName=EActionSelection
#include "ActionConfig.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FActionConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ActionName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EActionSelection ActionSelection;
    
    FActionConfig();
};

