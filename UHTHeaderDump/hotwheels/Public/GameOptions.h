#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "GameOptions.generated.h"

UCLASS(Blueprintable, Config=Game)
class HOTWHEELS_API UGameOptions : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UGameOptions();

};

