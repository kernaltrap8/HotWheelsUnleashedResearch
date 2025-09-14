#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "EIgnitionGraphNodeFlags.h"
#include "IgnitionGraphNode.generated.h"

class UIgnitionGraphNode;

UCLASS(Abstract, Blueprintable)
class IGNITIONCORE_API UIgnitionGraphNode : public UObject {
    GENERATED_BODY()
public:
    UIgnitionGraphNode();

    UFUNCTION(BlueprintCallable)
    void Unlink(UIgnitionGraphNode* InSuccessor);
    
    UFUNCTION(BlueprintCallable)
    void SetFlag(EIgnitionGraphNodeFlags InFlag);
    
    UFUNCTION(BlueprintCallable)
    void Link(UIgnitionGraphNode* InSuccessor);
    
};

