#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionAnimatedActor.generated.h"

class UAnimationAsset;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionAnimatedActor : public AActor {
    GENERATED_BODY()
public:
    AIgnitionAnimatedActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void RemoveAnimation(UAnimationAsset* Animation);
    
    UFUNCTION(BlueprintCallable)
    void AddAnimation(UAnimationAsset* Animation);
    
};

