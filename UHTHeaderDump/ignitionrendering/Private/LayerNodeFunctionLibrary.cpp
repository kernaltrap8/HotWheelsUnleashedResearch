#include "LayerNodeFunctionLibrary.h"

ULayerNodeFunctionLibrary::ULayerNodeFunctionLibrary() {
}

TArray<FLayerNode> ULayerNodeFunctionLibrary::UnGroup(const FLayerNode& InLayerNode) {
    return TArray<FLayerNode>();
}

int32 ULayerNodeFunctionLibrary::Num(const FLayerNode& InNode) {
    return 0;
}

bool ULayerNodeFunctionLibrary::IsLinked(const FLayerNode& InNode) {
    return false;
}

bool ULayerNodeFunctionLibrary::IsGroup(const FLayerNode& InNode) {
    return false;
}


