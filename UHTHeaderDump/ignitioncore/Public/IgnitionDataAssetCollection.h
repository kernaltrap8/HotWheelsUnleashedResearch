#pragma once
#include "CoreMinimal.h"
#include "IgnitionDataAsset.h"
#include "IgnitionDataAssetCollection.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONCORE_API UIgnitionDataAssetCollection : public UIgnitionDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionDataAsset*> DataAssets;
    
    UIgnitionDataAssetCollection();

};

