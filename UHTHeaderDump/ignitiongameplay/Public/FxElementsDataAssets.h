#pragma once
#include "CoreMinimal.h"
#include "FxElementsDataAssets.generated.h"

class UDataAsset;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FFxElementsDataAssets {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UDataAsset*> DataAssets;
    
    FFxElementsDataAssets();
};

