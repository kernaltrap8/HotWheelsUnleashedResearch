#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "EmptyDataAsset.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API UEmptyDataAsset : public UDataAsset {
    GENERATED_BODY()
public:
    UEmptyDataAsset();

};

