#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorComponent -FallbackName=IgnitionActorComponent
#include "IgnitionMaterialManagerComponent.generated.h"

class UMaterialInterface;
class UMeshComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionMaterialManagerComponent : public UIgnitionActorComponent {
    GENERATED_BODY()
public:
    UIgnitionMaterialManagerComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    TArray<UMaterialInterface*> UpdateMaterialsOnComponent(UMeshComponent* MeshComponent, TArray<UMaterialInterface*> InMaterials);
    
};

