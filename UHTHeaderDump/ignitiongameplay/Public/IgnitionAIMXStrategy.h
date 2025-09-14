#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIStrategy -FallbackName=IgnitionAIStrategy
#include "IgnitionAIMXStrategy.generated.h"

class AAIJumpItem;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionAIMXStrategy : public UIgnitionAIStrategy {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AAIJumpItem* CurrentJumpItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AAIJumpItem* NextJumpItem;
    
public:
    UIgnitionAIMXStrategy();

};

