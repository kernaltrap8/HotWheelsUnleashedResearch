#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Foliage -ObjectName=FoliageInstancedStaticMeshComponent -FallbackName=FoliageInstancedStaticMeshComponent
#include "FoliageDeformableInstancedStaticMeshComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONTOOLS_API UFoliageDeformableInstancedStaticMeshComponent : public UFoliageInstancedStaticMeshComponent {
    GENERATED_BODY()
public:
    UFoliageDeformableInstancedStaticMeshComponent(const FObjectInitializer& ObjectInitializer);

};

