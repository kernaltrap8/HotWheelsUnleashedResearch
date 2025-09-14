#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "IgnitionActorLightsContainer.h"
#include "IgnitionLightSwitcherComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONRENDERING_API UIgnitionLightSwitcherComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, meta=(AllowPrivateAccess=true))
    float IntensityMultiplier;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FIgnitionActorLightsContainer> LightsTags;
    
public:
    UIgnitionLightSwitcherComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void TurnOnLights();
    
    UFUNCTION(BlueprintCallable)
    void TurnOffLights();
    
    UFUNCTION(BlueprintCallable)
    void SetIntensityMultiplier(float InIntensityMultiplier);
    
};

