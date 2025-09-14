#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "IgnitionSwitchData.generated.h"

UINTERFACE(Blueprintable)
class IGNITIONUMG_API UIgnitionSwitchData : public UInterface {
    GENERATED_BODY()
};

class IGNITIONUMG_API IIgnitionSwitchData : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    FText GetTextAtIndex(int32 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    int32 CountItems() const;
    
};

