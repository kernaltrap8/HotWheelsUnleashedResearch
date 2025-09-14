#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "ServiceProvider.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONREINFORCE_API UServiceProvider : public UObject {
    GENERATED_BODY()
public:
    UServiceProvider();

};

