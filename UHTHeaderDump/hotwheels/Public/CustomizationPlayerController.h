#pragma once
#include "CoreMinimal.h"
#include "GamePlayerController.h"
#include "CustomizationPlayerController.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API ACustomizationPlayerController : public AGamePlayerController {
    GENERATED_BODY()
public:
    ACustomizationPlayerController(const FObjectInitializer& ObjectInitializer);

};

