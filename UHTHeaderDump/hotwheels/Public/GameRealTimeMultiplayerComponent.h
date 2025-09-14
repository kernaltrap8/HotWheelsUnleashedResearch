#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionRealTimeMultiplayerComponent -FallbackName=IgnitionRealTimeMultiplayerComponent
#include "GameRealTimeMultiplayerComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UGameRealTimeMultiplayerComponent : public UIgnitionRealTimeMultiplayerComponent, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
    UGameRealTimeMultiplayerComponent(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

