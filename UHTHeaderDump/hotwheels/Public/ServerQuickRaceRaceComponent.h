#pragma once
#include "CoreMinimal.h"
#include "ServerRaceComponent.h"
#include "ServerQuickRaceRaceComponent.generated.h"

class APlayerController;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UServerQuickRaceRaceComponent : public UServerRaceComponent {
    GENERATED_BODY()
public:
    UServerQuickRaceRaceComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnPlayerLeft(APlayerController* PlayerController);
    
};

