#pragma once
#include "CoreMinimal.h"
#include "IgnitionGraphNode.h"
#include "Templates/SubclassOf.h"
#include "IgnitionSubgraphCustomizationNode.generated.h"

class UIgnitionCustomizationGraph;

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionSubgraphCustomizationNode : public UIgnitionGraphNode {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionCustomizationGraph> CustomizationGraphClass;
    
public:
    UIgnitionSubgraphCustomizationNode();

    UFUNCTION(BlueprintCallable)
    void Initialize(TSubclassOf<UIgnitionCustomizationGraph> InCustomizationGraphClass, FName InBuildGraphFunctionName);
    
};

