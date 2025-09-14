#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "PlayEnterAnimationInterface.generated.h"

UINTERFACE(Blueprintable)
class HOTWHEELS_API UPlayEnterAnimationInterface : public UInterface {
    GENERATED_BODY()
};

class HOTWHEELS_API IPlayEnterAnimationInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PlayEnterAnimation();
    
};

