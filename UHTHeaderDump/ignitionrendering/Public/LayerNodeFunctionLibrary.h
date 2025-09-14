#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "LayerNode.h"
#include "LayerNodeFunctionLibrary.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API ULayerNodeFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    ULayerNodeFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static TArray<FLayerNode> UnGroup(const FLayerNode& InLayerNode);
    
    UFUNCTION(BlueprintCallable)
    static int32 Num(const FLayerNode& InNode);
    
    UFUNCTION(BlueprintCallable)
    static bool IsLinked(const FLayerNode& InNode);
    
    UFUNCTION(BlueprintCallable)
    static bool IsGroup(const FLayerNode& InNode);
    
};

