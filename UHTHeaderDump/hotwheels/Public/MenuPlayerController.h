#pragma once
#include "CoreMinimal.h"
#include "GamePlayerController.h"
#include "MenuPlayerController.generated.h"

UCLASS(Abstract, Blueprintable)
class HOTWHEELS_API AMenuPlayerController : public AGamePlayerController {
    GENERATED_BODY()
public:
    AMenuPlayerController(const FObjectInitializer& ObjectInitializer);

};

