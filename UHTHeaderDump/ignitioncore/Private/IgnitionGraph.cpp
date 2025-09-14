#include "IgnitionGraph.h"
#include "Templates/SubclassOf.h"

UIgnitionGraph::UIgnitionGraph() {
}

void UIgnitionGraph::RemoveGraphNode(UIgnitionGraphNode* InGraphNode) {
}

FString UIgnitionGraph::GenerateGraphViz() {
    return TEXT("");
}

UIgnitionGraphNode* UIgnitionGraph::AddGraphNode(TSubclassOf<UIgnitionGraphNode> InGraphNodeClass, FName InNodeName) {
    return NULL;
}


