#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "IgnitionDataAssetFunctionLibrary.generated.h"

class UIgnitionDataAsset;

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionDataAssetFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionDataAssetFunctionLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UIgnitionDataAsset* MakeDataAsset(TArray<UIgnitionDataAsset*> InDataAsset);
    
};

