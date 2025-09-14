#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
#include "ProfileCustomizationDataRetriever.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UProfileCustomizationDataRetriever : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UProfileCustomizationDataRetriever();

};

