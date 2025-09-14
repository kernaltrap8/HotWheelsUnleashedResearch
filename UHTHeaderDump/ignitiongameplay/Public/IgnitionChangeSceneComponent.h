#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "IgnitionChangeSceneComponent.generated.h"

class UObject;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionChangeSceneComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UIgnitionChangeSceneComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnScreenUncovered(UObject* InSender);
    
    UFUNCTION(BlueprintCallable)
    void OnScreenCovered(UObject* InSender);
    
};

