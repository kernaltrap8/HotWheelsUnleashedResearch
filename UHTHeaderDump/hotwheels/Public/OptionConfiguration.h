#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "OptionConfiguration.generated.h"

UCLASS(Blueprintable, DefaultToInstanced, EditInlineNew)
class HOTWHEELS_API UOptionConfiguration : public UObject {
    GENERATED_BODY()
public:
    UOptionConfiguration();

};

