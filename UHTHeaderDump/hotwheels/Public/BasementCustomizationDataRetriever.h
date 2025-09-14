#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
#include "BasementCustomizationDataRetriever.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UBasementCustomizationDataRetriever : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UBasementCustomizationDataRetriever();

};

