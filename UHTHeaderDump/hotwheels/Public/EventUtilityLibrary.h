#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "EEventType.h"
#include "EventUtilityLibrary.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UEventUtilityLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UEventUtilityLibrary();

    UFUNCTION(BlueprintCallable)
    static bool IsAnyTimeAttack(EEventType EventType);
    
};

