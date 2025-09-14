#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionDataAsset -FallbackName=IgnitionDataAsset
#include "LayerNode.h"
#include "ProjectorDataAsset.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UProjectorDataAsset : public UIgnitionDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FLayerNode> Projectors;
    
    UProjectorDataAsset();

};

