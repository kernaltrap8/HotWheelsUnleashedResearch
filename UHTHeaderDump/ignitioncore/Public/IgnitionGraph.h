#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "Templates/SubclassOf.h"
#include "IgnitionGraph.generated.h"

class UIgnitionGraphNode;

UCLASS(Abstract, Blueprintable, HideDropdown)
class IGNITIONCORE_API UIgnitionGraph : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionGraphNode*> Nodes;
    
public:
    UIgnitionGraph();

    UFUNCTION(BlueprintCallable)
    void RemoveGraphNode(UIgnitionGraphNode* InGraphNode);
    
    UFUNCTION(BlueprintCallable)
    FString GenerateGraphViz();
    
    UFUNCTION(BlueprintCallable)
    UIgnitionGraphNode* AddGraphNode(TSubclassOf<UIgnitionGraphNode> InGraphNodeClass, FName InNodeName);
    
};

