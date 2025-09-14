#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "LandscapeMaterialSwitcher.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API ALandscapeMaterialSwitcher : public AActor {
    GENERATED_BODY()
public:
    ALandscapeMaterialSwitcher(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SwitchMaterial(int32 MaterialIndex);
    
};

