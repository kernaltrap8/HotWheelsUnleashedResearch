#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "NavigationBarManager.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UNavigationBarManager : public UObject {
    GENERATED_BODY()
public:
    UNavigationBarManager();

private:
    UFUNCTION(BlueprintCallable)
    void HandleButtonInteraction(const FName& InButtonId);
    
};

