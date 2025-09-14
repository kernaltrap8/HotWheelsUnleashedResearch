#include "IgnitionSubgraphCustomizationNode.h"
#include "Templates/SubclassOf.h"

UIgnitionSubgraphCustomizationNode::UIgnitionSubgraphCustomizationNode() {
    this->CustomizationGraphClass = NULL;
}

void UIgnitionSubgraphCustomizationNode::Initialize(TSubclassOf<UIgnitionCustomizationGraph> InCustomizationGraphClass, FName InBuildGraphFunctionName) {
}


