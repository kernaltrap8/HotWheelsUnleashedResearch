#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "IgnitionDamageableComponent.generated.h"

UINTERFACE(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionDamageableComponent : public UInterface {
    GENERATED_BODY()
};

class IGNITIONGAMEPLAY_API IIgnitionDamageableComponent : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void EnableDamage();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DisableDamage();
    
};

