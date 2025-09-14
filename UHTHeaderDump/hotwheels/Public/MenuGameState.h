#pragma once
#include "CoreMinimal.h"
#include "GameSpecificGameState.h"
#include "MenuGameState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API AMenuGameState : public AGameSpecificGameState {
    GENERATED_BODY()
public:
    AMenuGameState(const FObjectInitializer& ObjectInitializer);

};

