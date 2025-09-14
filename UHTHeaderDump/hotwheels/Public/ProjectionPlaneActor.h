#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "ProjectionPlaneActor.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API AProjectionPlaneActor : public AActor {
    GENERATED_BODY()
public:
    AProjectionPlaneActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ToggleColor();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetDefaultColor();
    
};

