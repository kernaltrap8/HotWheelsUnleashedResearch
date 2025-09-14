#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Foliage -ObjectName=FoliageType_InstancedStaticMesh -FallbackName=FoliageType_InstancedStaticMesh
#include "IgnitionDeformableFoliageType.generated.h"

UCLASS(Blueprintable, EditInlineNew, MinimalAPI)
class UIgnitionDeformableFoliageType : public UFoliageType_InstancedStaticMesh {
    GENERATED_BODY()
public:
    UIgnitionDeformableFoliageType();

};

