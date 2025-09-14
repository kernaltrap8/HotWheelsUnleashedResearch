#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "LandscapeDeformationComponent.generated.h"

class ALandscapeDeformationManager;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONRENDERING_API ULandscapeDeformationComponent : public UActorComponent {
    GENERATED_BODY()
public:
    ULandscapeDeformationComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void Initialize(ALandscapeDeformationManager* i_DeformationManager);
    
};

